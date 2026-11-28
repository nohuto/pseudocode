/*
 * XREFs of ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180269F94
 * Callers:
 *     SHDoDragDropWithPreferredEffect @ 0x18026AD00 (SHDoDragDropWithPreferredEffect.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x1800CB05C (IDLData_InitializeClipboardFormats.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetPreferredDropEffect(struct IDataObject *a1, int a2)
{
  int v4; // ebx
  _DWORD *v5; // rax
  void *v6; // rdi
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rbx
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+34h] [rbp-34h]
  int v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-28h] BYREF
  void *v16; // [rsp+48h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-18h]

  IDLData_InitializeClipboardFormats();
  v4 = -2147024882;
  v5 = GlobalAlloc(0x40u, 4uLL);
  v6 = v5;
  if ( v5 )
  {
    v11 = 0LL;
    v13 = -1;
    v17 = 0LL;
    LOWORD(SecuritySet) = word_180707A3C;
    *v5 = a2;
    lpVtbl = a1->lpVtbl;
    v12 = 1;
    v14 = 1;
    v15 = 1;
    SetData = lpVtbl->SetData;
    v16 = v6;
    v4 = ((__int64 (__fastcall *)(struct IDataObject *, BOOL *, int *, __int64))SetData)(a1, &SecuritySet, &v15, 1LL);
    if ( v4 < 0 )
      GlobalFree(v6);
  }
  return (unsigned int)v4;
}
