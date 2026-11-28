/*
 * XREFs of sub_18022D644 @ 0x18022D644
 * Callers:
 *     sub_1800C5220 @ 0x1800C5220 (sub_1800C5220.c)
 *     sub_1800C5450 @ 0x1800C5450 (sub_1800C5450.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022D918 @ 0x18022D918 (sub_18022D918.c)
 */

__int64 __fastcall sub_18022D644(__int64 a1, __int128 *a2, char *a3, _DWORD *a4)
{
  __int128 v4; // xmm0
  char v5; // si
  __int64 v8; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  const wchar_t *v15; // rcx
  __int64 v16; // rdi
  __int128 v17; // xmm0
  __int64 v18; // rdi
  __int128 v19; // xmm0
  __int64 v20; // rdi
  __int128 v21; // xmm0
  __int128 v22; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  int v24; // [rsp+80h] [rbp+40h] BYREF
  int v25; // [rsp+88h] [rbp+48h] BYREF

  v4 = *a2;
  v5 = 0;
  *a3 = 0;
  *a4 = 0;
  v8 = *(_QWORD *)(a1 + 16);
  v24 = 4;
  v22 = v4;
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *, int *))(*(_QWORD *)v8 + 64LL))(
          v8,
          &v22,
          9LL,
          &v25,
          &v24);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 960;
LABEL_3:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v11);
    return v12;
  }
  if ( v25 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *a2;
    v24 = 4;
    v22 = v17;
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *, int *))(*(_QWORD *)v16 + 64LL))(
            v16,
            &v22,
            11LL,
            &v25,
            &v24);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 973;
      goto LABEL_3;
    }
    if ( v25 )
    {
      v15 = L"Disabled by Publisher";
    }
    else
    {
      v18 = *(_QWORD *)(a1 + 16);
      v19 = *a2;
      v24 = 4;
      v22 = v19;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *, int *))(*(_QWORD *)v18 + 64LL))(
              v18,
              &v22,
              12LL,
              &v25,
              &v24);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 987;
        goto LABEL_3;
      }
      if ( !v25 )
      {
        v5 = 1;
        goto LABEL_16;
      }
      v15 = L"Restricted";
    }
  }
  else
  {
    v15 = L"Disabled by User";
  }
  sub_18022D918(v15);
LABEL_16:
  v20 = *(_QWORD *)(a1 + 16);
  v21 = *a2;
  v24 = 4;
  v22 = v21;
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _DWORD *, int *))(*(_QWORD *)v20 + 64LL))(
          v20,
          &v22,
          0LL,
          a4,
          &v24);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 998;
    goto LABEL_3;
  }
  *a3 = v5;
  return 0LL;
}
