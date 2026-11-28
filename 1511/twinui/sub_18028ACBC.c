/*
 * XREFs of sub_18028ACBC @ 0x18028ACBC
 * Callers:
 *     sub_18028AEB0 @ 0x18028AEB0 (sub_18028AEB0.c)
 * Callees:
 *     sub_18028B8C8 @ 0x18028B8C8 (sub_18028B8C8.c)
 *     sub_18028BFE4 @ 0x18028BFE4 (sub_18028BFE4.c)
 */

void __fastcall sub_18028ACBC(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  _QWORD **v4; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx

  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  sub_18028BFE4(a1 + 80);
  operator delete(*(void **)(a1 + 80));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v4 = *(_QWORD ***)(a1 + 16);
  v5 = *v4;
  *v4 = v4;
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v5 != *(_QWORD **)(a1 + 16) )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      sub_18028B8C8();
      v5 = v6;
    }
    while ( v6 != *(_QWORD **)(a1 + 16) );
  }
  operator delete(*(void **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
