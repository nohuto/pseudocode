/*
 * XREFs of ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x180448F34
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800BCD50 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_ShowTryHarder(
        IUnknown **this,
        struct IListViewFooter *a2,
        struct IObjectCollection *a3,
        unsigned int a4)
{
  char *v4; // rbx
  struct IObjectCollection *v6; // r10
  int v9; // edi
  unsigned int v10; // esi
  int v11; // r12d
  IUnknown *punk; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v16; // [rsp+58h] [rbp-18h] BYREF
  int v17; // [rsp+60h] [rbp-10h] BYREF

  v4 = 0LL;
  v6 = a3;
  v9 = 0;
  v10 = 0;
  v11 = 1;
  if ( a4 )
  {
    while ( v9 >= 0 )
    {
      if ( v11 )
      {
        v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, IUnknown **))v6->lpVtbl->GetAt)(
               v6,
               v10,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &punk);
        if ( v9 >= 0 )
        {
          IUnknown_SetSite(punk, this[1]);
          v9 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].AddRef)(punk, &v16);
          if ( v9 >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].Release)(punk, &pv);
            if ( v9 >= 0 )
            {
              v9 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v17);
              if ( v9 >= 0 )
              {
                if ( (*(int (__fastcall **)(struct IListViewFooter *, _QWORD, LPVOID, LPVOID, int, IUnknown *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       v10,
                       v16,
                       pv,
                       v17,
                       punk) < 0 )
                  v11 = 0;
                else
                  punk = 0LL;
              }
              CoTaskMemFree(pv);
            }
            CoTaskMemFree(v16);
          }
          SafeRelease<IViewSettings>((__int64 *)&punk);
        }
        v6 = a3;
        if ( ++v10 < a4 )
          continue;
      }
      if ( v9 < 0 )
        break;
      goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    if ( this )
      v4 = (char *)(this + 6);
    v9 = (*(__int64 (__fastcall **)(struct IListViewFooter *, char *))(*(_QWORD *)a2 + 56LL))(a2, v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor((__int64)this, &ShellTraceId_TryHarder_Draw_All_Stop);
  return (unsigned int)v9;
}
