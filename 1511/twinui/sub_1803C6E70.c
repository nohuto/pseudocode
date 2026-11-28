/*
 * XREFs of sub_1803C6E70 @ 0x1803C6E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C6E70(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 (__fastcall **v7)(); // rsi

  if ( *(_DWORD *)(a1 + 48) && (a3 & 0x27) != 0 )
  {
    v5 = 0;
    v6 = a1 - 16;
    v7 = off_180680D58;
    do
    {
      if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, _QWORD))*v7)(v6, a2, a3) )
        break;
      ++v5;
      ++v7;
    }
    while ( v5 < 4 );
  }
  return 0LL;
}
