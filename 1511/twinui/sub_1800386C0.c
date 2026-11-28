/*
 * XREFs of sub_1800386C0 @ 0x1800386C0
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180065C08 @ 0x180065C08 (sub_180065C08.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 */

__int64 __fastcall sub_1800386C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _OWORD *v4; // rdx
  _OWORD *v5; // r8

  result = sub_1801380D4(a2, a1 + 576);
  if ( !(_BYTE)result )
  {
    *v4 = *v5;
    sub_180008184((__int64 *)(a1 + 608));
    return sub_180065C08(a1 - 256, 0LL, 0LL);
  }
  return result;
}
