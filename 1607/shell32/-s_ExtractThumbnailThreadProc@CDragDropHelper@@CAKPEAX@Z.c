/*
 * XREFs of ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802C8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AE84 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1802C5E74 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x1802C7CFC (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x1802C7F8C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x1802C8AEC (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180333A14 (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDragDropHelper::s_ExtractThumbnailThreadProc(struct tagSIZE *hMem)
{
  HRESULT v2; // eax
  IStream *v3; // rcx
  HRESULT v4; // r15d
  HDC CompatibleDC; // rax
  HDC v6; // rbx
  struct tagSIZE *v7; // r14
  HGDIOBJ v8; // rsi
  HGDIOBJ v9; // r12
  int v10; // edx
  int v11; // r8d
  LONG cy; // eax
  int v13; // r9d
  int cx; // ecx
  unsigned __int16 ComputedDragImageCF; // ax
  unsigned int DWORD; // eax
  CLIPFORMAT v17; // ax
  CLIPFORMAT IsComputingImageCF; // ax
  __int64 v19; // rcx
  const struct _GUID *v21; // [rsp+20h] [rbp-39h]
  unsigned int v22; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-19h] BYREF
  void *v25; // [rsp+48h] [rbp-11h] BYREF
  void *v26; // [rsp+50h] [rbp-9h] BYREF
  int v27; // [rsp+58h] [rbp-1h] BYREF
  int v28; // [rsp+60h] [rbp+7h] BYREF
  int v29; // [rsp+64h] [rbp+Bh]
  int v30; // [rsp+68h] [rbp+Fh]
  LONG v31; // [rsp+6Ch] [rbp+13h]
  _DWORD v32[4]; // [rsp+70h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)hMem, &Shell32_DragDropHelper_ExtractThumbnail_Start);
  v2 = SHCoInitialize();
  v3 = (IStream *)*hMem;
  ppv = 0LL;
  v4 = v2;
  CoGetInterfaceAndReleaseStream(v3, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
  *hMem = 0LL;
  if ( ppv )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    v6 = CompatibleDC;
    if ( CompatibleDC )
    {
      v7 = hMem + 1;
      if ( (int)Create32BitHBITMAP(CompatibleDC, hMem + 1, &v26, (HBITMAP *)&h) >= 0 )
      {
        v8 = h;
        v9 = SelectObject(v6, h);
        memset_0(v26, 0, 4LL * hMem[1].cy * v7->cx);
        if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &h) >= 0 )
        {
          if ( (*(int (__fastcall **)(HGDIOBJ, int *))(*(_QWORD *)h + 56LL))(h, &v27) >= 0 )
          {
            cy = hMem[1].cy;
            v13 = 4;
            v28 = 0;
            v29 = 0;
            cx = v7->cx;
            if ( (unsigned int)v27 < 4 )
              v13 = v27;
            v31 = cy;
            v30 = cx;
            if ( (int)CItemThumbnail_CreateSingleImageInstance(cx, v10, v11, v13, v21, &v25) >= 0 )
            {
              CDragDropHelper::s_DetermineThumbnailFlags((struct IShellItemArray *)h, (enum ITSIF *)&v22);
              if ( (*(int (__fastcall **)(void *, HGDIOBJ, _QWORD))(*(_QWORD *)v25 + 32LL))(v25, h, v22) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, int *, _DWORD *))(*(_QWORD *)v25 + 56LL))(v25, &v28, v32) >= 0 )
                {
                  v29 = v31 + v32[1] - v32[3];
                  v28 += (v30 + v32[0] - v32[2] - v28) / 2;
                }
                if ( (*(int (__fastcall **)(void *, HDC, int *, _QWORD))(*(_QWORD *)v25 + 64LL))(v25, v6, &v28, 0LL) >= 0 )
                {
                  ComputedDragImageCF = _GetComputedDragImageCF();
                  DWORD = DataObj_GetDWORD((struct IDataObject *)ppv, ComputedDragImageCF, 0);
                  if ( DWORD )
                    DeleteObject((HGDIOBJ)DWORD);
                  v17 = _GetComputedDragImageCF();
                  DataObj_SetDWORDOpt((struct IDataObject *)ppv, v17, (int)v8);
                  v8 = 0LL;
                  IsComputingImageCF = _GetIsComputingImageCF();
                  DataObj_SetDWORDOpt((struct IDataObject *)ppv, IsComputingImageCF, 0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
            }
          }
          (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)h + 16LL))(h);
        }
        SelectObject(v6, v9);
        if ( v8 )
          DeleteObject(v8);
      }
      DeleteDC(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v4 )
    CoUninitialize();
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v19, &Shell32_DragDropHelper_ExtractThumbnail_Stop);
  return 0LL;
}
