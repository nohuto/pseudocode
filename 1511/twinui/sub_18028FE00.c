/*
 * XREFs of sub_18028FE00 @ 0x18028FE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_18028FD5C @ 0x18028FD5C (sub_18028FD5C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18028FE00(__int64 a1, char a2)
{
  char *v4; // rcx
  _TP_WAIT *v5; // rcx
  struct _TP_TIMER *v6; // rdx
  _TP_TIMER *v7; // rcx

  sub_1800CA7D0((__int64 *)(a1 + 336));
  v4 = *(char **)(a1 + 320);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = *(_TP_WAIT **)(a1 + 312);
  if ( v5 )
    CloseThreadpoolWait(v5);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 304));
  sub_18028EC20(a1 + 104);
  v7 = *(_TP_TIMER **)(a1 + 96);
  if ( v7 )
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v7, v6);
  sub_18028FD5C(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
