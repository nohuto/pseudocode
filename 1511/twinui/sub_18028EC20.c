/*
 * XREFs of sub_18028EC20 @ 0x18028EC20
 * Callers:
 *     sub_18017291E @ 0x18017291E (sub_18017291E.c)
 *     sub_18028CB98 @ 0x18028CB98 (sub_18028CB98.c)
 *     sub_18028CDC7 @ 0x18028CDC7 (sub_18028CDC7.c)
 *     sub_18028FE00 @ 0x18028FE00 (sub_18028FE00.c)
 *     sub_18028FEBC @ 0x18028FEBC (sub_18028FEBC.c)
 *     sub_1802900D0 @ 0x1802900D0 (sub_1802900D0.c)
 *     sub_180290134 @ 0x180290134 (sub_180290134.c)
 *     sub_1802906A4 @ 0x1802906A4 (sub_1802906A4.c)
 *     sub_1802908C2 @ 0x1802908C2 (sub_1802908C2.c)
 *     sub_180294040 @ 0x180294040 (sub_180294040.c)
 *     sub_1802940F2 @ 0x1802940F2 (sub_1802940F2.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0 @ 0x180295BB8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0.c)
 *     sub_180295D0F @ 0x180295D0F (sub_180295D0F.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1 @ 0x18029792C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1.c)
 *     sub_180297AAC @ 0x180297AAC (sub_180297AAC.c)
 *     sub_18029BFE8 @ 0x18029BFE8 (sub_18029BFE8.c)
 *     sub_18029C091 @ 0x18029C091 (sub_18029C091.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2 @ 0x1802A15CC (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2.c)
 *     sub_1802A16CD @ 0x1802A16CD (sub_1802A16CD.c)
 *     sub_1802A58B4 @ 0x1802A58B4 (sub_1802A58B4.c)
 *     sub_1802A5995 @ 0x1802A5995 (sub_1802A5995.c)
 * Callees:
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
HRESULT __fastcall sub_18028EC20(__int64 a1)
{
  unsigned int v2; // ebp
  unsigned int v3; // ebp
  struct _TP_TIMER *v4; // rdx
  _TP_TIMER *v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rdi
  HRESULT result; // eax

  if ( *(_QWORD *)(a1 + 128) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 56LL))(
      *(_QWORD *)(a1 + 104),
      *(_QWORD *)(a1 + 128));
  sub_18009FEE4(a1);
  if ( *(_QWORD *)(a1 + 192) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 56LL))(
      *(_QWORD *)(a1 + 104),
      *(_QWORD *)(a1 + 192));
  v2 = *(_DWORD *)(a1 + 144);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 40LL))(*(_QWORD *)(a1 + 112), v2);
  v3 = *(_DWORD *)(a1 + 148);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 32LL))(*(_QWORD *)(a1 + 120), v3);
  WindowsDeleteString(*(HSTRING *)(a1 + 184));
  *(_QWORD *)(a1 + 184) = 0LL;
  v5 = *(_TP_TIMER **)(a1 + 176);
  if ( v5 )
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v5, v4);
  sub_1800CA7D0((__int64 *)(a1 + 120));
  sub_1800CA7D0((__int64 *)(a1 + 112));
  sub_1800CA7D0((__int64 *)(a1 + 104));
  v6 = *(volatile signed __int32 **)(a1 + 96);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
    if ( v7 == sub_18011ABA0 )
      sub_18011ABA0(v6);
    else
      v7(v6);
  }
  sub_1800CA7D0((__int64 *)(a1 + 40));
  sub_1800CA7D0((__int64 *)(a1 + 32));
  sub_1800CA7D0((__int64 *)(a1 + 24));
  WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  result = WindowsDeleteString(*(HSTRING *)a1);
  *(_QWORD *)a1 = 0LL;
  return result;
}
