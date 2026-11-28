/*
 * XREFs of sub_1804603C8 @ 0x1804603C8
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 *     sub_180461C30 @ 0x180461C30 (sub_180461C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804603C8(__int64 a1, char a2, unsigned int a3)
{
  __int64 v6; // rdi
  DirectUI::Element *v7; // rcx
  _BYTE v8[8]; // [rsp+28h] [rbp-40h] BYREF
  void *v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-20h]
  unsigned int v11; // [rsp+4Ch] [rbp-1Ch]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 800) && a2 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    if ( (***(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 800))(
           *(_QWORD *)(a1 + 800),
           dword_1806B7518,
           &v12) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *(unsigned int *)(a1 + 1272));
    sub_180008184(&v12);
  }
  v6 = *(_QWORD *)(a1 + 768);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 56LL))(
      *(_QWORD *)(a1 + 768),
      *(unsigned int *)(a1 + 1272),
      a3);
  v7 = *(DirectUI::Element **)(a1 + 560);
  if ( v7 )
  {
    if ( a2 )
    {
      v9 = off_18075DEE8;
      v10 = *(_DWORD *)(a1 + 1272);
      v11 = a3;
      DirectUI::Element::BroadcastEvent(v7, (struct DirectUI::Event *)v8);
    }
  }
}
