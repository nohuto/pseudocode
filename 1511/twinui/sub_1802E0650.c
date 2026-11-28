/*
 * XREFs of sub_1802E0650 @ 0x1802E0650
 * Callers:
 *     sub_1802E05C0 @ 0x1802E05C0 (sub_1802E05C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802D5EE8 @ 0x1802D5EE8 (sub_1802D5EE8.c)
 *     sub_1802E6C94 @ 0x1802E6C94 (sub_1802E6C94.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551050 @ 0x180551050 (sub_180551050.c)
 *     sub_18055139C @ 0x18055139C (sub_18055139C.c)
 *     sub_180551414 @ 0x180551414 (sub_180551414.c)
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 *     sub_180551778 @ 0x180551778 (sub_180551778.c)
 *     sub_180551854 @ 0x180551854 (sub_180551854.c)
 *     sub_180551978 @ 0x180551978 (sub_180551978.c)
 *     sub_1805A138C @ 0x1805A138C (sub_1805A138C.c)
 *     sub_1805A1884 @ 0x1805A1884 (sub_1805A1884.c)
 *     sub_1805AB9DC @ 0x1805AB9DC (sub_1805AB9DC.c)
 */

__int64 __fastcall sub_1802E0650(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        char a4,
        __int64 a5)
{
  char v5; // di
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rsi
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // al
  __int64 v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  int v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-38h]
  _BYTE v23[24]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-18h] BYREF
  int v25; // [rsp+B8h] [rbp+38h] BYREF

  v5 = 1;
  if ( (dword_1807629C0 & 1) == 0 )
  {
    dword_1807629C0 |= 1u;
    byte_1807629C4 = SHRestricted(REST_NOSMMOREPROGRAMS) != 0;
  }
  if ( !a2 )
    return (unsigned int)sub_1805AB9DC(a5, 34LL);
  v17 = 0LL;
  sub_180008184(&v17);
  v9 = (**a2)(a2, &stru_180612478, &v17);
  if ( v9 >= 0 )
  {
    sub_1805A1884(v24, a2);
    sub_180550F30(v23, a2);
    v10 = sub_1805A138C(v17);
    v11 = a5;
    if ( v10 < 0 )
    {
LABEL_20:
      if ( v9 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 20) == 1 )
        {
          sub_1805AB9DC(v11, 4LL);
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          sub_1800C57DC((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          v9 = sub_18055139C(v23, &stru_1805F66C0, &v20);
          if ( v9 >= 0 )
          {
            v18 = 0LL;
            v9 = sub_1802D5EE8((_QWORD *)(a1 + 32), &v18);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 72LL))(v18, v20, &v25);
              if ( v9 >= 0 )
              {
                if ( v25 )
                {
                  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 64LL))(v18, v20, &v19);
                  if ( v9 >= 0 )
                    v9 = sub_1805AB9DC(v11, 3 - (unsigned int)(v19 != 0));
                }
              }
            }
            sub_180008184(&v18);
          }
          sub_1800C57DC((__int64)&v20);
        }
        if ( v9 >= 0 )
        {
          if ( (unsigned __int8)sub_180551050(v23) )
          {
            v15 = sub_180551778(v23);
            v9 = sub_1805AB9DC(v11, (unsigned int)(v15 != 0) + 17);
          }
          if ( v9 >= 0 )
          {
            if ( *(_QWORD *)(a1 + 24) || (sub_180008184((__int64 *)(a1 + 24)), v9 = sub_1802E6C94(a1 + 24), v9 >= 0) )
            {
              LOBYTE(v14) = a4;
              v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), __int64, __int64))(**(_QWORD **)(a1 + 24) + 32LL))(
                     *(_QWORD *)(a1 + 24),
                     a2,
                     v14,
                     v11);
              if ( v9 >= 0 && (unsigned __int8)sub_180551854(v23) )
                v9 = sub_1805AB9DC(v11, 6LL);
            }
          }
        }
      }
      goto LABEL_39;
    }
    if ( *(_DWORD *)(a1 + 20) != 1 && (unsigned int)sub_180551414(v24, &unk_18061AB80, 1LL) )
      v5 = 0;
    if ( ((unsigned __int8)sub_180551658(v23) || (v12 = sub_180551978(v23)) != 0) && (v12 = 1, !v5) )
    {
      v9 = sub_1805AB9DC(v11, 33LL);
      if ( v9 < 0 )
        goto LABEL_39;
    }
    else
    {
      if ( byte_1807629C4 && !v12 )
      {
LABEL_16:
        if ( v9 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 20) != 1 && !(unsigned int)sub_180551414(v24, &unk_18061AB80, 1LL) )
            v9 = sub_1805AB9DC(v11, 5LL);
          goto LABEL_20;
        }
LABEL_39:
        sub_1802D2AA0((__int64)v23);
        sub_1802D2AA0((__int64)v24);
        goto LABEL_40;
      }
      v13 = 22LL;
      if ( v5 )
      {
LABEL_15:
        v9 = sub_1805AB9DC(v11, v13);
        goto LABEL_16;
      }
    }
    v13 = 21LL;
    goto LABEL_15;
  }
LABEL_40:
  sub_180008184(&v17);
  return (unsigned int)v9;
}
