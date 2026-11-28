/*
 * XREFs of sub_1804511D8 @ 0x1804511D8
 * Callers:
 *     sub_18044FAF8 @ 0x18044FAF8 (sub_18044FAF8.c)
 * Callees:
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_1804511D8(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  _QWORD *v3; // r8
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rax
  __int64 result; // rax

  sub_1800CBDA0(a1);
  *(_QWORD *)(v2 + 8) = off_18069F9E0;
  *(_QWORD *)v2 = off_18068F1C0;
  *(_QWORD *)(v2 + 16) = off_1806805D8;
  *(_QWORD *)(v2 + 24) = off_18066A240;
  *(_QWORD *)(v2 + 32) = off_18069F5F0;
  v4 = *(volatile signed __int32 **)v1;
  *(_QWORD *)(v2 + 72) = *(_QWORD *)v1;
  if ( v4 )
    _InterlockedIncrement(v4);
  *(_DWORD *)(v2 + 80) = *(_DWORD *)(v1 + 8);
  v5 = *(volatile signed __int32 **)(v1 + 16);
  *(_QWORD *)(v2 + 88) = v5;
  if ( v5 )
    _InterlockedIncrement(v5);
  *(_QWORD *)(v2 + 96) = *v3;
  result = v2;
  *v3 = 0LL;
  return result;
}
