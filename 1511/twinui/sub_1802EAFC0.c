/*
 * XREFs of sub_1802EAFC0 @ 0x1802EAFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E9204 @ 0x1802E9204 (sub_1802E9204.c)
 *     sub_1802EBF14 @ 0x1802EBF14 (sub_1802EBF14.c)
 *     sub_1802F2148 @ 0x1802F2148 (sub_1802F2148.c)
 *     sub_1802F3864 @ 0x1802F3864 (sub_1802F3864.c)
 *     sub_1802F404C @ 0x1802F404C (sub_1802F404C.c)
 *     sub_1802F4974 @ 0x1802F4974 (sub_1802F4974.c)
 */

__int64 __fastcall sub_1802EAFC0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v5; // eax
  int v6; // r14d
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // r8
  bool v11; // zf
  __int64 v12; // rdi
  __int64 v13; // rsi
  _BYTE v15[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v3 = 0LL;
  v16 = 0LL;
  if ( (unsigned __int8)sub_1802F2148(a2) )
    goto LABEL_14;
  if ( (*(_BYTE *)(a1 + 104) & 2) != 0 )
  {
    sub_180008184(&v16);
    v5 = sub_1802F3864(*(_QWORD *)(a1 + 56), a2, &v16);
  }
  else
  {
    sub_180008184(&v16);
    v5 = sub_1802F404C(*(_QWORD *)(a1 + 56), &v16);
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    v18 = *(_QWORD *)(a1 + 56);
    sub_1802E9204(&v19, &v18);
    v7 = v19;
    if ( !v19 )
    {
      v6 = -2147024882;
      goto LABEL_31;
    }
    sub_180008184((__int64 *)(a1 + 40));
    v3 = v16;
    v6 = sub_1802F4974(a2, v16, v7, a1 + 40);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
             *(_QWORD *)(a1 + 40),
             *(unsigned int *)(a1 + 96));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v6 >= 0 )
    {
LABEL_14:
      *(_BYTE *)(a1 + 84) = 0;
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180658BD0);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _BYTE *, __int64 *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             1LL,
             0LL,
             v15,
             &v19,
             &v18);
      if ( v6 >= 0 )
      {
        if ( (_DWORD)v19 )
        {
          if ( (*(_BYTE *)(a1 + 104) & 2) != 0 && v3 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v3 + 32LL))(
                   v3,
                   (unsigned int)v18,
                   1LL,
                   (unsigned int)v6);
LABEL_30:
            v6 = v8;
            goto LABEL_31;
          }
          v9 = v18;
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 40) + 104LL))(
                 *(_QWORD *)(a1 + 40),
                 (unsigned int)v18,
                 1LL,
                 &v17);
          if ( v6 >= 0 )
          {
            if ( !*(_BYTE *)(a1 + 84) )
            {
              if ( (qword_18075F640 & 8) != 0 )
                sub_1800E4BD8(RegHandle, &stru_180658B50, v17);
              v11 = v17 == 0;
              *(_BYTE *)(a1 + 84) = 1;
              if ( v11 || *(_DWORD *)(a1 + 88) != 1 )
                v6 = sub_1802EBF14(a1, v9, v10);
            }
            if ( v6 >= 0 )
            {
              v12 = *(_QWORD *)(a1 + 48);
              if ( v12 )
              {
                v13 = v17;
                if ( *(_DWORD *)(a1 + 92) != -1 )
                  v13 = *(unsigned int *)(a1 + 92);
                v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v12 + 48LL))(*(_QWORD *)(a1 + 48), v13);
                goto LABEL_30;
              }
            }
          }
        }
      }
    }
  }
LABEL_31:
  sub_180008184(&v16);
  return (unsigned int)v6;
}
