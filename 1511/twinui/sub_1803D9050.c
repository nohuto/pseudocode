/*
 * XREFs of sub_1803D9050 @ 0x1803D9050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 *     sub_1803DAE7C @ 0x1803DAE7C (sub_1803DAE7C.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 *     sub_1803DC48C @ 0x1803DC48C (sub_1803DC48C.c)
 */

__int64 __fastcall sub_1803D9050(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  LPVOID v5; // rax
  __int64 v6; // rcx

  result = sub_1803DAE7C(*(_QWORD *)(a1 + 24) + 32LL, a1 + 40);
  if ( (int)result < 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
      v4 = v3 + 96;
    else
      v4 = 0LL;
    sub_1803DC48C(v4, *(_QWORD *)(a1 + 24), 0LL);
    v5 = sub_1800CB590();
    if ( sub_1800C8618((__int64)v5) )
    {
      sub_1800CB590();
      sub_1803DAA18(v6, L"Activation failed");
    }
    return sub_1803DB8F8(*(_QWORD *)(a1 + 16), *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL));
  }
  return result;
}
