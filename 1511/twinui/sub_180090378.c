/*
 * XREFs of sub_180090378 @ 0x180090378
 * Callers:
 *     sub_18002B690 @ 0x18002B690 (sub_18002B690.c)
 *     sub_180086A50 @ 0x180086A50 (sub_180086A50.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_1801E06F8 @ 0x1801E06F8 (sub_1801E06F8.c)
 *     sub_1803F4AA0 @ 0x1803F4AA0 (sub_1803F4AA0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090378(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  unsigned int (__fastcall ***v6)(_QWORD, void *, __int64 *); // rdi
  unsigned int (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx

  v2 = *a2;
  v3 = 0;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v6 = (unsigned int (__fastcall ***)(_QWORD, void *, __int64 *))*a1;
  v7 = **(unsigned int (__fastcall ***)(_QWORD, void *, __int64 *))*a1;
  if ( (char *)v7 != (char *)sub_180090760 )
    return v7(*a1, &unk_1805EEBA0, a2);
  *a2 = 0LL;
  if ( !(unsigned int)sub_180095C50(&unk_1805EEBA0, &iid) )
  {
    if ( !(unsigned int)sub_180095C50(&unk_1805EEBA0, &unk_1805EEBA0) )
      return (unsigned int)-2147467262;
    v6 += 25;
  }
  *a2 = (__int64)v6;
  ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v6)[1])(v6);
  return v3;
}
