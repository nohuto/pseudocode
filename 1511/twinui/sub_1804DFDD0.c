/*
 * XREFs of sub_1804DFDD0 @ 0x1804DFDD0
 * Callers:
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 * Callees:
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DFDD0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, volatile signed __int32 **),
        unsigned int a3)
{
  int v6; // ebx
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 v10; // r8
  volatile signed __int32 *v11; // rdi
  int v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 504) + 40LL))(*(_QWORD *)(a1 + 504), a3);
    v16[0] = 0LL;
    sub_18008C238(v16);
    v6 = (**a2)(a2, dword_1805EF050, v16);
    if ( v6 >= 0 )
    {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v16[0] + 24LL))(
             v16[0],
             &v14);
      if ( v6 >= 0 )
      {
        while ( 1 )
        {
          v10 = v14;
          if ( v9 >= v14 )
            break;
          v15 = 0LL;
          v11 = v16[0];
          sub_18005A290(&v15);
          v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 v9,
                 &unk_180611F30,
                 &v15);
          if ( v6 >= 0 )
          {
            v17 = 0;
            v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 56LL))(v15, &v17);
            if ( v6 >= 0 )
            {
              if ( v17 )
                ++v7;
              v13 = 0;
              v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &v13);
              if ( v6 >= 0 && v13 )
                ++v8;
            }
          }
          sub_18005A290(&v15);
          ++v9;
          if ( v6 < 0 )
          {
            v10 = v14;
            break;
          }
        }
        if ( v6 >= 0 )
        {
          WinSqmSetDWORD(0LL, 11101LL, v10);
          WinSqmSetDWORD(0LL, 8945LL, v7);
          WinSqmSetDWORD(0LL, 9180LL, v8);
        }
      }
    }
    sub_18008C238(v16);
  }
  return (unsigned int)v6;
}
