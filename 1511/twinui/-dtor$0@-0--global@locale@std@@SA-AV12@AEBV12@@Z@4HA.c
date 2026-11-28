/*
 * XREFs of ?dtor$0@?0??global@locale@std@@SA?AV12@AEBV12@@Z@4HA @ 0x180207E04
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020A468 @ 0x18020A468 (sub_18020A468.c)
 */

__int64 __fastcall `std::locale::global'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18020A468(*(_QWORD *)(a2 + 80));
  }
  return result;
}
