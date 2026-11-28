/*
 * XREFs of ?_SetupColumns@CScopeDialog@@AEAAJPEAUIFolderView2@@@Z @ 0x1803AD8DC
 * Callers:
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x1803AC158 (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CScopeDialog::_SetupColumns(CScopeDialog *this, struct IFolderView2 *a2)
{
  int v4; // esi
  unsigned int v5; // esi
  struct IFolderView2Vtbl *lpVtbl; // rax
  _QWORD v8[3]; // [rsp+28h] [rbp-E0h] BYREF
  DWORD pid; // [rsp+40h] [rbp-C8h]
  int v10; // [rsp+44h] [rbp-C4h]
  int v11; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v12[5]; // [rsp+4Ch] [rbp-BCh] BYREF
  WCHAR Buffer[84]; // [rsp+60h] [rbp-A8h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         v8);
  if ( v4 >= 0 )
  {
    v5 = 3;
    if ( (*((_BYTE *)this + 88) & 4) != 0 )
      v5 = 2;
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(*(_QWORD *)v8[0] + 56LL))(v8[0], &unk_18068CDE0, v5);
    if ( v4 >= 0 )
    {
      memset_0(v12, 0, 0xB4uLL);
      v11 = 184;
      v12[2] = 134;
      v12[0] = 9;
      LoadStringW(g_hinst, 0x8050u, Buffer, 80);
      v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, int *))(*(_QWORD *)v8[0] + 24LL))(
             v8[0],
             &PKEY_ItemNameDisplay,
             &v11);
      if ( v4 >= 0 )
      {
        if ( (*((_BYTE *)this + 88) & 4) == 0 )
        {
          v12[0] = 1;
          v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, int *))(*(_QWORD *)v8[0] + 24LL))(
                 v8[0],
                 &PKEY_ItemPathDisplayNarrow,
                 &v11);
        }
        if ( v4 >= 0 )
        {
          pid = PKEY_ItemNameDisplay.pid;
          lpVtbl = a2->lpVtbl;
          *(GUID *)&v8[1] = PKEY_ItemNameDisplay.fmtid;
          v10 = 1;
          v4 = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD *, __int64))lpVtbl->SetSortColumns)(
                 a2,
                 &v8[1],
                 1LL);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  }
  return (unsigned int)v4;
}
