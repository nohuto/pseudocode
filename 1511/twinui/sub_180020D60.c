/*
 * XREFs of sub_180020D60 @ 0x180020D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002085C @ 0x18002085C (sub_18002085C.c)
 */

__int64 __fastcall sub_180020D60(__int64 a1)
{
  __int64 v1; // rax
  char v2; // al
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 16);
  v5 = v1;
  if ( v1 )
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 140));
  v2 = *(_BYTE *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 32);
  v6 = v2;
  return sub_18002085C(v3, &v5);
}
