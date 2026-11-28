/*
 * XREFs of ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x18006657C
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x180065750 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180065838 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 * Callees:
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800660F8 (-_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180095BCC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180095BF8 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrowserProgressAggregator::CancelInform(CBrowserProgressAggregator *this, const struct _GUID *a2)
{
  int appended; // ebx
  int *v5; // rax
  int v6; // esi
  int v7; // esi
  __int64 v9; // rcx
  PVOID Ptr; // r15
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 19) || (unsigned int)CDSA_Base<_GUID>::Create((char *)this + 152, 10LL) )
  {
    appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((char *)this + 152, a2);
    if ( appended >= 0 )
    {
      v5 = (int *)*((_QWORD *)this + 18);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v7 = v6 - 1;
      do
      {
        if ( v7 < 0 )
          break;
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 18), v7);
        appended = (*(__int64 (__fastcall **)(PVOID, _QWORD *, _BYTE *))(*(_QWORD *)Ptr + 24LL))(Ptr, v12, v11);
        if ( appended >= 0 )
        {
          v9 = v12[0] - *(_QWORD *)&a2->Data1;
          if ( v12[0] == *(_QWORD *)&a2->Data1 )
            v9 = v12[1] - *(_QWORD *)a2->Data4;
          if ( !v9 )
          {
            g_pfn_DPA_DeletePtr(*((HDPA *)this + 18), v7);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          }
        }
        --v7;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
        CBrowserProgressAggregator::_EnsureInfoBarsPosted(this);
    }
  }
  else
  {
    appended = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)appended;
}
