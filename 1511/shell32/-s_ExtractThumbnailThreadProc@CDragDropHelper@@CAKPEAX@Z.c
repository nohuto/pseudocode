/*
 * XREFs of ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18026A590
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     Create32BitHBITMAP @ 0x1800CC564 (Create32BitHBITMAP.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1802677DC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x1802695B4 (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x180269844 (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x18026A3B0 (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802DD3AC (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 */

__int64 __fastcall CDragDropHelper::s_ExtractThumbnailThreadProc(_DWORD *hMem)
{
  HRESULT v2; // eax
  IStream *v3; // rcx
  HRESULT v4; // r13d
  HDC CompatibleDC; // rax
  HDC v6; // rsi
  int *v7; // r12
  HGDIOBJ v8; // r15
  HGDIOBJ v9; // rax
  int v10; // ecx
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  int v14; // r9d
  int v15; // ecx
  unsigned __int16 ComputedDragImageCF; // ax
  unsigned int DWORD; // eax
  unsigned __int16 v18; // ax
  unsigned __int16 IsComputingImageCF; // ax
  const struct _GUID *v21; // [rsp+28h] [rbp-39h]
  unsigned int v22; // [rsp+38h] [rbp-29h] BYREF
  HGDIOBJ v23; // [rsp+40h] [rbp-21h]
  LPVOID ppv; // [rsp+48h] [rbp-19h] BYREF
  HGDIOBJ h; // [rsp+50h] [rbp-11h] BYREF
  void *v26; // [rsp+58h] [rbp-9h] BYREF
  void *v27; // [rsp+60h] [rbp-1h] BYREF
  int v28; // [rsp+68h] [rbp+7h] BYREF
  int v29; // [rsp+70h] [rbp+Fh] BYREF
  int v30; // [rsp+74h] [rbp+13h]
  int v31; // [rsp+78h] [rbp+17h]
  int v32; // [rsp+7Ch] [rbp+1Bh]
  _DWORD v33[4]; // [rsp+80h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DragDropHelper_ExtractThumbnail_Start);
  v2 = SHCoInitialize();
  v3 = *(IStream **)hMem;
  ppv = 0LL;
  v4 = v2;
  CoGetInterfaceAndReleaseStream(v3, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
  *(_QWORD *)hMem = 0LL;
  if ( ppv )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    v6 = CompatibleDC;
    if ( CompatibleDC )
    {
      v7 = hMem + 2;
      if ( (int)Create32BitHBITMAP(CompatibleDC, hMem + 2, &v27, (HBITMAP *)&h) >= 0 )
      {
        v8 = h;
        v9 = SelectObject(v6, h);
        v10 = hMem[3] * *v7;
        v23 = v9;
        memset_0(v27, 0, 4LL * v10);
        if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &h) >= 0 )
        {
          if ( (*(int (__fastcall **)(HGDIOBJ, int *))(*(_QWORD *)h + 56LL))(h, &v28) >= 0 )
          {
            v13 = hMem[3];
            v14 = 4;
            v29 = 0;
            v30 = 0;
            v15 = *v7;
            if ( (unsigned int)v28 < 4 )
              v14 = v28;
            v32 = v13;
            v31 = v15;
            if ( (int)CItemThumbnail_CreateSingleImageInstance(v15, v11, v12, v14, v21, &v26) >= 0 )
            {
              CDragDropHelper::s_DetermineThumbnailFlags((struct IShellItemArray *)h, (enum ITSIF *)&v22);
              if ( (*(int (__fastcall **)(void *, HGDIOBJ, _QWORD))(*(_QWORD *)v26 + 32LL))(v26, h, v22) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, int *, _DWORD *))(*(_QWORD *)v26 + 56LL))(v26, &v29, v33) >= 0 )
                {
                  v30 = v32 + v33[1] - v33[3];
                  v29 += (v31 + v33[0] - v33[2] - v29) / 2;
                }
                if ( (*(int (__fastcall **)(void *, HDC, int *, _QWORD))(*(_QWORD *)v26 + 64LL))(v26, v6, &v29, 0LL) >= 0 )
                {
                  ComputedDragImageCF = _GetComputedDragImageCF();
                  DWORD = DataObj_GetDWORD(ppv, ComputedDragImageCF, 0LL);
                  if ( DWORD )
                    DeleteObject((HGDIOBJ)DWORD);
                  v18 = _GetComputedDragImageCF();
                  DataObj_SetDWORDOpt((struct IDataObject *)ppv, v18, (int)v8);
                  v8 = 0LL;
                  IsComputingImageCF = _GetIsComputingImageCF();
                  DataObj_SetDWORDOpt((struct IDataObject *)ppv, IsComputingImageCF, 0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
            }
          }
          (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)h + 16LL))(h);
        }
        SelectObject(v6, v23);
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
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DragDropHelper_ExtractThumbnail_Stop);
  return 0LL;
}
