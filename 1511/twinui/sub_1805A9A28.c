/*
 * XREFs of sub_1805A9A28 @ 0x1805A9A28
 * Callers:
 *     sub_1805A99A8 @ 0x1805A99A8 (sub_1805A99A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1805A9A28(__int64 a1)
{
  unsigned __int64 v2; // rbp
  char v3; // si
  struct IDirectManipulationViewport *ManipulationViewport; // rdi
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 1;
  do
  {
    if ( v2 >= *(_QWORD *)(a1 + 72) )
      break;
    ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(
                             *(DirectUI::TouchScrollViewer **)(*(_QWORD *)(a1 + 64) + 8 * v2),
                             0);
    if ( (*(int (__fastcall **)(struct IDirectManipulationViewport *, int *))(*(_QWORD *)ManipulationViewport + 64LL))(
           ManipulationViewport,
           &v6) >= 0
      && (unsigned int)(v6 - 3) <= 1 )
    {
      v3 = 0;
    }
    ++v2;
  }
  while ( v3 );
  return v3;
}
