/*
 * XREFs of ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180321870
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180048B20 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180048D58 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180254450 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x180320D30 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z @ 0x180322024 (-_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x1803221D8 (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x18032247C (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     IsSameFile @ 0x180466DC8 (IsSameFile.c)
 */

__int64 __fastcall CImageData::Save(CImageData *this, WCHAR *a2)
{
  CImageData *v2; // rbp
  __int64 v5; // rdx
  int v6; // edi
  unsigned __int16 *v7; // rdx
  int v8; // r14d
  int DataFormatFromPath; // eax
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  __int64 v11; // rdi
  unsigned int v12; // esi
  struct _GUID v14; // [rsp+30h] [rbp-268h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-258h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-248h] BYREF

  v2 = (CImageData *)((char *)this - 8);
  v6 = CImageData::_EnsureImage((CImageData *)((char *)this - 8));
  if ( v6 < 0 )
    return (unsigned int)v6;
  if ( !v5 && !*(_WORD *)(*((_QWORD *)this + 8) + 40LL) )
    return (unsigned int)-2147024773;
  v7 = (unsigned __int16 *)(*((_QWORD *)this + 8) + 40LL);
  v14 = *(struct _GUID *)((char *)this + 136);
  if ( !*v7 || a2 && (unsigned int)IsSameFile(a2, v7) )
  {
    v8 = 0;
    if ( *((_QWORD *)this + 21) )
      goto LABEL_12;
    DataFormatFromPath = CEncoderInfo::_GetDataFormatFromPath((CImageData *)((char *)this + 24), a2, &v14);
  }
  else
  {
    v8 = 1;
    DataFormatFromPath = CImageData::_MakeTempFile(v2, FileName);
    a2 = FileName;
  }
  v6 = DataFormatFromPath;
LABEL_12:
  if ( v6 < 0 )
    return (unsigned int)v6;
  v6 = SHCreateStreamOnFileEx(a2, 0x1001u, v8 != 0 ? 0x106 : 0, 1, 0LL, &ppstm);
  if ( v6 < 0 )
    goto LABEL_25;
  v6 = CImageData::_SaveImages(v2, ppstm, &v14);
  ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  if ( v6 < 0 )
    goto LABEL_25;
  if ( !v8 )
    goto LABEL_24;
  v6 = CImageData::_ReplaceFile(v2, FileName);
  if ( v6 >= 0 )
  {
    CImageData::DiscardEdit(v2);
    v10 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 12);
    if ( v10 )
      (**v10)(v10, 1LL);
    v11 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 12) = 0LL;
    *((_DWORD *)this + 19) = 0;
    if ( *(_WORD *)(v11 + 40) )
    {
      SafeRelease<IShellItemArray>((__int64 *)(v11 + 8));
      if ( *(_DWORD *)(v11 + 560) )
        *(_QWORD *)(v11 + 32) = 0LL;
    }
    v12 = *((_DWORD *)this + 39);
    v6 = CImageData::Decode(v2, *((_DWORD *)this + 20), *((_DWORD *)this + 21), *((_DWORD *)this + 22));
    if ( v12 < *((_DWORD *)this + 38) )
      *((_DWORD *)this + 39) = v12;
LABEL_24:
    if ( v6 >= 0 )
      return (unsigned int)v6;
  }
LABEL_25:
  if ( v8 )
    DeleteFileW(FileName);
  return (unsigned int)v6;
}
