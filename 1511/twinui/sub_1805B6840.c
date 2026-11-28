/*
 * XREFs of sub_1805B6840 @ 0x1805B6840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BBB24 @ 0x1805BBB24 (sub_1805BBB24.c)
 */

__int64 __fastcall sub_1805B6840(__int64 a1, int a2)
{
  __int64 v4; // r15
  __int64 result; // rax
  char v6; // al
  __int64 v7; // r8
  unsigned int v8; // ebp
  __int64 v9; // r8
  char v10; // al
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 360LL))(*(_QWORD *)(a1 + 56));
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 120) + 72LL))(
             *(_QWORD *)(a1 + 120),
             v4,
             (unsigned int)a2,
             &v11);
  if ( (int)result < 0 )
    return result;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 152LL))(*(_QWORD *)(a1 + 120), v11);
  v8 = 2;
  if ( (_DWORD)v4 == v11 || (v6 & 3) != 0 )
  {
    if ( (v6 & 1) != 0 )
      goto LABEL_8;
    if ( (v6 & 2) != 0 )
    {
      a2 = 8;
      goto LABEL_11;
    }
    if ( a2 == 1 )
    {
LABEL_8:
      a2 = 7;
      goto LABEL_11;
    }
    if ( a2 == 2 )
      a2 = 8;
  }
LABEL_11:
  LOBYTE(v7) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 56) + 280LL))(
             *(_QWORD *)(a1 + 56),
             v11,
             v7);
  if ( (int)result < 0 )
    return result;
  v9 = v11;
  if ( v11 == -1 )
    return result;
  if ( a2 >= 5 )
  {
    if ( a2 <= 6 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 352LL))(*(_QWORD *)(a1 + 56));
      v9 = v11;
      v8 = v10 != 0 ? 3 : 0;
    }
    else
    {
      if ( a2 == 7 )
      {
        v8 = 0;
        goto LABEL_21;
      }
      if ( a2 == 8 )
      {
        v8 = 1;
LABEL_21:
        *(_BYTE *)(a1 + 744) = 1;
        goto LABEL_22;
      }
    }
  }
  if ( (unsigned int)(a2 - 7) <= 1 )
    goto LABEL_21;
LABEL_22:
  result = sub_1805BBB24(a1 - 24, v8, v9);
  if ( (_DWORD)v4 != v11 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 56) + 64LL))(
      *(_QWORD *)(a1 + 56),
      1LL,
      0LL,
      &v12);
    sub_1805BAD80(a1 - 24, 1LL);
    result = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), &v12);
  }
  *(_BYTE *)(a1 + 744) = 0;
  return result;
}
