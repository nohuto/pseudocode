/*
 * XREFs of ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x1803B2ECC
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800C8FE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_ShowTryHarder(
        IUnknown **this,
        struct IListViewFooter *a2,
        struct IObjectCollection *a3,
        unsigned int a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  int v10; // r15d
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  LPVOID v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  v10 = 1;
  if ( a4 )
  {
    while ( v4 >= 0 )
    {
      if ( v10 )
      {
        v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, IUnknown **))a3->lpVtbl->GetAt)(
               a3,
               v5,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &punk);
        if ( v4 >= 0 )
        {
          IUnknown_SetSite(punk, this[1]);
          v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].AddRef)(punk, &v14);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].Release)(punk, &pv);
            if ( v4 >= 0 )
            {
              v4 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v15);
              if ( v4 >= 0 )
              {
                if ( (*(int (__fastcall **)(struct IListViewFooter *, _QWORD, LPVOID, LPVOID, int, IUnknown *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       v5,
                       v14,
                       pv,
                       v15,
                       punk) < 0 )
                  v10 = 0;
                else
                  punk = 0LL;
              }
              CoTaskMemFree(pv);
            }
            CoTaskMemFree(v14);
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
        }
        if ( ++v5 < a4 )
          continue;
      }
      if ( v4 < 0 )
        break;
      goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    v4 = (*(__int64 (__fastcall **)(struct IListViewFooter *, unsigned __int64))(*(_QWORD *)a2 + 56LL))(
           a2,
           (unsigned __int64)(this + 6) & -(__int64)(this != 0LL));
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor((__int64)this, &ShellTraceId_TryHarder_Draw_All_Stop);
  return (unsigned int)v4;
}
