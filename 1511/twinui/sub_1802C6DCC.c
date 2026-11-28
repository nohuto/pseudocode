/*
 * XREFs of sub_1802C6DCC @ 0x1802C6DCC
 * Callers:
 *     sub_18026ECA0 @ 0x18026ECA0 (sub_18026ECA0.c)
 *     sub_1802726E4 @ 0x1802726E4 (sub_1802726E4.c)
 *     sub_1802AA820 @ 0x1802AA820 (sub_1802AA820.c)
 *     sub_1802BF940 @ 0x1802BF940 (sub_1802BF940.c)
 *     sub_1802C6CE8 @ 0x1802C6CE8 (sub_1802C6CE8.c)
 * Callees:
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

void __fastcall sub_1802C6DCC(_QWORD *Block, unsigned int a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rbp

  if ( Block )
  {
    if ( a2 )
    {
      v3 = Block;
      v4 = a2;
      do
      {
        if ( *((_BYTE *)v3 + 8) )
        {
          sub_1802AC0F8((volatile signed __int32 *)*v3);
        }
        else if ( *v3 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
        }
        *v3 = 0LL;
        *((_BYTE *)v3 + 8) = 0;
        v3 += 2;
        --v4;
      }
      while ( v4 );
    }
    free(Block);
  }
}
