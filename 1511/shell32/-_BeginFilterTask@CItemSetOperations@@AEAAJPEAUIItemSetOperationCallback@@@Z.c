/*
 * XREFs of ?_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x1803C51AC
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803C4DF0 (-BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CFilterTask_CreateInstance @ 0x1804917B0 (CFilterTask_CreateInstance.c)
 */

__int64 __fastcall CItemSetOperations::_BeginFilterTask(CItemSetOperations *this, struct IItemSetOperationCallback *a2)
{
  __int64 v2; // rbx
  int Instance; // esi
  struct IItemSetOperationCallback *v7; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-48h] BYREF
  int v9; // [rsp+48h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  int v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  v2 = *((_QWORD *)this + 9);
  Instance = -2147418113;
  if ( v2 )
  {
    memset_0(v8, 0, 0x38uLL);
    v8[0] = *((_QWORD *)this + 12);
    v8[1] = *((_QWORD *)this + 14);
    v8[2] = *((_QWORD *)this + 15);
    v9 = *((_DWORD *)this + 20);
    v10 = *((_QWORD *)this + 11);
    v11 = *((_DWORD *)this + 17);
    v7 = a2;
    v8[3] = v2;
    Instance = CFilterTask_CreateInstance((struct FILTER_TASK_INIT_DATA *)&v7);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(
                   *((_QWORD *)this + 6),
                   v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)Instance;
}
