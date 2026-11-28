/*
 * XREFs of sub_1805107D0 @ 0x1805107D0
 * Callers:
 *     sub_18050F720 @ 0x18050F720 (sub_18050F720.c)
 *     sub_18050F750 @ 0x18050F750 (sub_18050F750.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050BFA0 @ 0x18050BFA0 (sub_18050BFA0.c)
 *     sub_18050D89C @ 0x18050D89C (sub_18050D89C.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 *     sub_18050F7B8 @ 0x18050F7B8 (sub_18050F7B8.c)
 *     sub_18059E9F0 @ 0x18059E9F0 (sub_18059E9F0.c)
 */

__int64 __fastcall sub_1805107D0(__int64 a1)
{
  int v2; // eax
  int v3; // ecx
  int v4; // eax
  __int64 v5; // rdi
  unsigned int v6; // r15d
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  void *v12; // rbx
  char v13; // al
  int v14; // ecx
  _DWORD v16[2]; // [rsp+30h] [rbp-30h] BYREF
  void *v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v20[2]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]
  volatile signed __int32 *v22; // [rsp+A0h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp+48h] BYREF
  volatile signed __int32 *v24; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+58h] BYREF

  if ( *(_DWORD *)(a1 + 272) && *(_DWORD *)(a1 + 284) < 3u )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 112) + 80LL))(*(_QWORD *)(a1 + 112), 1LL);
    v3 = *(_DWORD *)(a1 + 272);
    if ( v3 == 1 )
    {
      if ( *(_BYTE *)(a1 + 289) )
        v4 = v2 - 1;
      else
        v4 = 0;
      *(_DWORD *)(a1 + 276) = v4;
      *(_DWORD *)(a1 + 272) = 2;
    }
    else
    {
      if ( v3 != 2 )
        goto LABEL_13;
      if ( *(_BYTE *)(a1 + 280) )
      {
        *(_BYTE *)(a1 + 280) = 0;
        goto LABEL_13;
      }
      *(_DWORD *)(a1 + 276) += *(_BYTE *)(a1 + 289) != 0 ? -1 : 1;
    }
    *(_BYTE *)(a1 + 280) = 1;
LABEL_13:
    v25 = 0LL;
    v5 = *(_QWORD *)(a1 + 112);
    sub_1800CA7D0(&v25);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v5 + 96LL))(
           v5,
           *(unsigned int *)(a1 + 276),
           1LL,
           &unk_18060B958,
           &v25) < 0 )
    {
      ++*(_DWORD *)(a1 + 284);
      sub_18050F7B8(a1, 1);
    }
    else
    {
      v6 = 0;
      if ( *(_BYTE *)(a1 + 280) )
      {
        v7 = sub_18059E9F0(*(_QWORD *)(a1 + 112));
        v8 = *(_DWORD *)(a1 + 276);
        if ( v8 == v7 )
        {
          v6 = 1;
        }
        else if ( v8 == v7 + 1 )
        {
          v6 = 2;
        }
      }
      v22 = 0LL;
      v18 = a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 60), 1u);
      sub_18012BE0C(&v22);
      v19 = a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 60), 1u);
      v9 = sub_18050BFA0((__int64)&v19, &v22);
      v10 = v9;
      if ( v9 < 0 )
      {
        sub_1800E45D0((int)retaddr, 696, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v9);
LABEL_23:
        sub_18050EB10(&v18);
        sub_18012BE0C(&v22);
LABEL_31:
        sub_1800CA7D0(&v25);
        return v10;
      }
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      v11 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180602478, &stru_18060B2C8, &ppvOut);
      v10 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0((int)retaddr, 699, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v11);
        sub_180008184((__int64 *)&ppvOut);
        goto LABEL_23;
      }
      v24 = (volatile signed __int32 *)ppvOut;
      sub_180007414(&v24);
      sub_180088B08((__int64 *)v20, (__int64 *)&v24, (__int64 *)&xmmword_1805EE448, (__int64)v22);
      sub_180127748(&v24);
      v12 = ppvOut;
      v17 = ppvOut;
      sub_180007414(&v17);
      if ( v12 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v12 + 144LL))(v12, 1LL);
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, volatile signed __int32 *))(**(_QWORD **)(a1 + 72) + 176LL))(
        *(_QWORD *)(a1 + 72),
        v6,
        1LL,
        v22);
      v13 = *(_BYTE *)(a1 + 280);
      v14 = -(*(_DWORD *)(a1 + 276) != 0);
      v16[0] = 3;
      v16[1] = 2 - v14;
      sub_18050D89C(a1, 0, (int *)((unsigned __int64)v16 & -(__int64)(v13 != 0)), (__int64)v22);
      if ( v12 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v12 + 144LL))(v12, 0LL);
      sub_180008184((__int64 *)&v17);
      sub_180088A04(v20);
      sub_180008184((__int64 *)&ppvOut);
      sub_18050EB10(&v18);
      sub_18012BE0C(&v22);
    }
    v10 = 0;
    goto LABEL_31;
  }
  return 2147947423LL;
}
