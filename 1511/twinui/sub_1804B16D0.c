/*
 * XREFs of sub_1804B16D0 @ 0x1804B16D0
 * Callers:
 *     sub_1804B1DB4 @ 0x1804B1DB4 (sub_1804B1DB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B0088 @ 0x1804B0088 (sub_1804B0088.c)
 */

__int64 __fastcall sub_1804B16D0(__int64 a1)
{
  __int64 v1; // rbp
  _DWORD *i; // r14
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **); // r15
  bool v5; // zf
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( i = (_DWORD *)(a1 + 200); (unsigned int)v1 < *i; v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **))(*(_QWORD *)(a1 + 192) + 8 * v1);
    if ( v4 && (**v4)(v4, *(_QWORD *)(a1 + 56), 0LL, &v8) >= 0 )
    {
      if ( sub_1804B0088(*(DirectUI::Element **)(a1 + 112), v8) < 0 )
      {
        DirectUI::Element::Destroy(v8, 0);
      }
      else
      {
        v5 = *(_QWORD *)(a1 + 88) == 0LL;
        v6 = v8;
        *(_QWORD *)(a1 + 80) = v8;
        if ( v5 )
          *(_QWORD *)(a1 + 88) = v6;
      }
    }
  }
  return sub_1804B5944(a1 + 192, i);
}
