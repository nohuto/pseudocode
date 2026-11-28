/*
 * XREFs of ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180548960
 * Callers:
 *     ?_FillDPA@CMenuSFToolbar@@MEAAXK@Z @ 0x180556300 (-_FillDPA@CMenuSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180519F54 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18051B974 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18051BA70 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180548CBC (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18055BC88 (-AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x18055BE40 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 */

void __fastcall CSFToolbar::_FillDPA(CSFToolbar *this, unsigned int a2)
{
  void *v2; // r14
  struct IShellTaskScheduler **v5; // rdi
  volatile signed __int32 *v6; // rbx
  HRESULT Site; // eax
  struct IShellTaskScheduler *v8; // rcx
  int *v9; // rax
  int v10; // ecx
  struct _DPA *v11; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v12[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  void *v14; // [rsp+48h] [rbp-38h]
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  void *v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( *((_QWORD *)this + 27) )
  {
    if ( (*((_BYTE *)this + 371) & 1) != 0 )
    {
      v5 = (struct IShellTaskScheduler **)((char *)this + 224);
      if ( *((_QWORD *)this + 28)
        || (CoCreateInstance(
              &CLSID_ShellTaskScheduler,
              0LL,
              1u,
              &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
              (LPVOID *)this + 28),
            *v5) )
      {
        if ( *((_QWORD *)this + 41) || (int)CMNLock_Create(this, (struct CMNLock **)this + 41) >= 0 )
        {
          v6 = (volatile signed __int32 *)*((_QWORD *)this + 41);
          _InterlockedIncrement(v6 + 26);
          v13 = *((_QWORD *)this + 26);
          Site = IUnknown_GetSite((IUnknown *)this, &GUID_00000000_0000_0000_c000_000000000046, &v16);
          v8 = *v5;
          v12[1] = a2;
          if ( Site >= 0 )
            v2 = v16;
          v12[0] = ++*((_DWORD *)this + 93);
          v14 = v2;
          AddMNEnumTask(v8, (struct CMNLock *)v6, (struct MNITEM *)v12);
          CTaskLock::Release((CTaskLock *)v6);
          SafeRelease<IUnknown>((CRecycleBinManager **)&v16);
        }
      }
    }
    else
    {
      v9 = (int *)*((_QWORD *)this + 36);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 12;
      v11 = g_pfn_DPA_Create(v10);
      if ( v11 )
      {
        if ( !(*(unsigned int (__fastcall **)(CSFToolbar *, _QWORD, __int64 *))(*(_QWORD *)this + 152LL))(
                this,
                a2,
                &v17) )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v17 + 24LL))(
                     v17,
                     1LL,
                     &pv,
                     v18) )
          {
            if ( !(unsigned int)OrderList_Append(v11, (struct _ITEMID_CHILD *)pv, -1) )
              CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        CSFToolbar::_FilterAndMergeDPA(this, v11, *((HDPA *)this + 36));
        (*(void (__fastcall **)(CSFToolbar *, struct _DPA *, _QWORD))(*(_QWORD *)this + 104LL))(
          this,
          v11,
          *((_QWORD *)this + 36));
        OrderList_Destroy(&v11);
      }
    }
  }
}
