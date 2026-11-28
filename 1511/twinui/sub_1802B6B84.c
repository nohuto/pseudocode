/*
 * XREFs of sub_1802B6B84 @ 0x1802B6B84
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B6A5C @ 0x1802B6A5C (sub_1802B6A5C.c)
 *     sub_180547B28 @ 0x180547B28 (sub_180547B28.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_1802B6B84(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v5; // esi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF

  *a2 = 0LL;
  LODWORD(v15) = 0;
  v3 = *(_DWORD *)(a1 + 428);
  if ( (v3 & 1) != 0 )
  {
    v5 = 3101;
  }
  else if ( (v3 & 0x40) == 0 || (*(_BYTE *)(a1 + 408) & 8) != 0 || *(_QWORD *)(a1 + 1496) )
  {
    if ( *(_BYTE *)(a1 + 417) && (*(_BYTE *)(a1 + 408) & 0x10) != 0 )
    {
      v5 = 3124;
    }
    else if ( (*(_BYTE *)(a1 + 408) & 8) != 0 && sub_1802B6A5C(*(LPCWCH *)(a1 + 272), 0, &v15) )
    {
      v5 = v15;
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 408);
      if ( (v6 & 0x80u) == 0 )
      {
        if ( (v6 & 8) == 0 )
        {
          if ( !*(_BYTE *)(a1 + 423) && (*(_BYTE *)(a1 + 428) & 2) == 0 )
          {
            if ( *(_BYTE *)(a1 + 420) )
            {
              v5 = 3110;
              goto LABEL_25;
            }
            if ( (v6 & 0x40) == 0 || (v6 & 1) != 0 )
            {
              v5 = 3215;
              goto LABEL_25;
            }
          }
          v5 = 3121;
          goto LABEL_25;
        }
        v5 = *(_BYTE *)(a1 + 420) != 0 ? 3106 : 3122;
      }
      else
      {
        v5 = *(_BYTE *)(a1 + 420) != 0 ? 3130 : 3127;
      }
    }
  }
  else
  {
    v5 = 3108;
  }
LABEL_25:
  if ( *(char *)(a1 + 408) >= 0 )
    return (unsigned int)sub_180566EDC(&_ImageBase, v5, a2, *(_QWORD *)(a1 + 272));
  v15 = 0LL;
  sub_180008184(&v15);
  v9 = sub_180547B28(v7, *(_QWORD *)(a1 + 272), v8, &v15);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v10 = v15;
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 24LL))(
           v10,
           1507328LL,
           0LL,
           &v12);
    if ( v9 >= 0 )
      v9 = sub_180566EDC(&_ImageBase, v5, a2, v12);
    sub_1800C57DC((__int64)&v12);
  }
  sub_180008184(&v15);
  if ( *(char *)(a1 + 408) >= 0 || v9 < 0 )
    return (unsigned int)sub_180566EDC(&_ImageBase, v5, a2, *(_QWORD *)(a1 + 272));
  return (unsigned int)v9;
}
