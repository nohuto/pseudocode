/*
 * XREFs of ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x18037F3FC
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180380000 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x18037E3EC (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z @ 0x18037E6C4 (-DestroyCallback@-$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z.c)
 */

__int64 __fastcall CItemHandlerCache::_FlushOldHandlers(CItemHandlerCache *this)
{
  DWORD TickCount; // r13d
  int *v3; // rax
  int v4; // ebp
  PVOID ItemPtr; // rax
  const void *v6; // r15
  BOOL v7; // esi
  __int64 v8; // rdx
  struct _DSA *v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF

  v10 = 0LL;
  TickCount = GetTickCount();
  if ( CDSA_Base<HANDLERINFO>::Create(&v10, 5) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v3 = (int *)*((_QWORD *)this + 2);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    while ( --v4 >= 0 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v4);
      v6 = ItemPtr;
      if ( TickCount - *((_DWORD *)ItemPtr + 10) > 0x927C0 )
      {
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))ItemPtr + 4))(
               *((_QWORD *)ItemPtr + 4),
               &GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
               &v11) < 0
          || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11) == 1,
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11),
              v7) )
        {
          if ( (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v10, v6) >= 0 )
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 2), v4);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    CDSA_Base<HANDLERINFO>::DestroyCallback(&v10, v8, 0LL);
  }
  return 0LL;
}
