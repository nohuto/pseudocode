/*
 * XREFs of ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x18049B4B0
 * Callers:
 *     ?_FillDPA@CMenuSFToolbar@@MEAAXK@Z @ 0x1804A7C30 (-_FillDPA@CMenuSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x1803BA0E0 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1803FDCA8 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18048FF04 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18049B7DC (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x1804AD0F0 (-AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x1804AD2F4 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 */

void __fastcall CSFToolbar::_FillDPA(CSFToolbar *this, unsigned int a2)
{
  struct IShellTaskScheduler **v4; // rsi
  volatile signed __int32 *v5; // rbx
  HRESULT Site; // eax
  void *v7; // rcx
  int v8; // eax
  struct IShellTaskScheduler *v9; // rcx
  int *v10; // rax
  int v11; // ecx
  _QWORD v12[3]; // [rsp+30h] [rbp-50h] BYREF
  struct _DPA *v13; // [rsp+48h] [rbp-38h] BYREF
  void *v14; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 27) )
  {
    if ( (*((_DWORD *)this + 92) & 0x1000000) != 0 )
    {
      v4 = (struct IShellTaskScheduler **)((char *)this + 224);
      if ( *((_QWORD *)this + 28)
        || (CoCreateInstance(
              &CLSID_ShellTaskScheduler,
              0LL,
              1u,
              &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
              (LPVOID *)this + 28),
            *v4) )
      {
        if ( *((_QWORD *)this + 41) || (int)CMNLock_Create(this, (struct CMNLock **)this + 41) >= 0 )
        {
          v5 = (volatile signed __int32 *)*((_QWORD *)this + 41);
          _InterlockedIncrement(v5 + 26);
          memset((char *)v12 + 4, 0, 20);
          v12[1] = *((_QWORD *)this + 26);
          Site = IUnknown_GetSite((IUnknown *)this, &GUID_00000000_0000_0000_c000_000000000046, &v14);
          v7 = 0LL;
          HIDWORD(v12[0]) = a2;
          if ( Site >= 0 )
            v7 = v14;
          v8 = ++*((_DWORD *)this + 93);
          v12[2] = v7;
          v9 = *v4;
          LODWORD(v12[0]) = v8;
          AddMNEnumTask(v9, (struct CMNLock *)v5, (struct MNITEM *)v12);
          CTaskLock::Release((CTaskLock *)v5);
          SafeRelease<IShellItemArray>((__int64 *)&v14);
        }
      }
    }
    else
    {
      v10 = (int *)*((_QWORD *)this + 36);
      if ( v10 )
        v11 = *v10;
      else
        v11 = 12;
      v13 = g_pfn_DPA_Create(v11);
      if ( v13 )
      {
        if ( !(*(unsigned int (__fastcall **)(CSFToolbar *, _QWORD, __int64 *))(*(_QWORD *)this + 152LL))(
                this,
                a2,
                &v16) )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     1LL,
                     &pv,
                     v17) )
          {
            if ( !(unsigned int)OrderList_Append(v13, (struct _ITEMID_CHILD *)pv, -1) )
              CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        CSFToolbar::_FilterAndMergeDPA(this, v13, *((HDPA *)this + 36));
        (*(void (__fastcall **)(CSFToolbar *, struct _DPA *, _QWORD))(*(_QWORD *)this + 104LL))(
          this,
          v13,
          *((_QWORD *)this + 36));
        OrderList_Destroy(&v13);
      }
    }
  }
}
