/*
 * XREFs of sub_18031A6D0 @ 0x18031A6D0
 * Callers:
 *     sub_1803061A0 @ 0x1803061A0 (sub_1803061A0.c)
 *     sub_18030F2C0 @ 0x18030F2C0 (sub_18030F2C0.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030E79C @ 0x18030E79C (sub_18030E79C.c)
 *     sub_180319678 @ 0x180319678 (sub_180319678.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031DDB4 @ 0x18031DDB4 (sub_18031DDB4.c)
 *     sub_18032953C @ 0x18032953C (sub_18032953C.c)
 */

char __fastcall sub_18031A6D0(__int64 a1, int a2, char a3)
{
  int v5; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx

  v5 = *(_DWORD *)(a1 + 208) & 0x208;
  if ( v5 == 520 )
  {
    v7 = 0;
    if ( *(_BYTE *)(a1 + 1342) )
    {
      LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8);
      if ( !(_BYTE)v5 )
      {
        if ( (a2 & 2) != 0 )
        {
          if ( !*(_DWORD *)(a1 + 1016) )
          {
            LOBYTE(v5) = sub_1800C8AB4();
            if ( !(_BYTE)v5 )
              LOBYTE(v5) = sub_18030E79C(a1);
          }
        }
        else if ( *(_BYTE *)(*(_QWORD *)(a1 + 368) + 212LL) )
        {
          if ( *(_BYTE *)(a1 + 1362) )
          {
            if ( a3 )
            {
              LOBYTE(v5) = sub_180319678(a1);
              if ( !(_BYTE)v5 )
                LOBYTE(v5) = sub_18031D108(a1, 0LL, 0LL, 4LL);
            }
          }
          else
          {
            LOBYTE(v5) = sub_18032953C();
          }
        }
        else
        {
          if ( !*(_BYTE *)(a1 + 1362) && *(_QWORD *)(a1 + 408) )
          {
            LOBYTE(v8) = 1;
            sub_18031D108(a1, v8, 0LL, a2 != 1 ? 4 : 0);
          }
          if ( a2 == 1 )
            v7 = 4;
          LOBYTE(v5) = sub_18031DDB4(a1, v7, 0LL, 0LL);
        }
      }
    }
  }
  return v5;
}
