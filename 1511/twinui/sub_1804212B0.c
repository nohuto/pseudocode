/*
 * XREFs of sub_1804212B0 @ 0x1804212B0
 * Callers:
 *     sub_1804134B0 @ 0x1804134B0 (sub_1804134B0.c)
 *     sub_180421184 @ 0x180421184 (sub_180421184.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

void __fastcall sub_1804212B0(_QWORD *Block, unsigned int a2)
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
