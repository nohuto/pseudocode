/*
 * XREFs of sub_1802A7018 @ 0x1802A7018
 * Callers:
 *     sub_1802A6B50 @ 0x1802A6B50 (sub_1802A6B50.c)
 *     sub_1802A6EF0 @ 0x1802A6EF0 (sub_1802A6EF0.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028FB50 @ 0x18028FB50 (sub_18028FB50.c)
 */

__int64 __fastcall sub_1802A7018(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  LANGID ThreadUILanguage; // ax
  char v7; // r9
  int v8; // eax
  int v9; // edx
  int v10; // r11d
  int v11; // ecx
  int v12; // r8d
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // r10d
  int v19; // eax
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // ecx
  int v23; // r9d
  __int64 v24; // rsi
  int v25; // eax
  int v26; // edx
  __int128 v27; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v28[20]; // [rsp+30h] [rbp-40h] BYREF
  int v29; // [rsp+44h] [rbp-2Ch]
  __int128 v30; // [rsp+48h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  if ( *(int *)(a1 + 392) > 0 && *(int *)(a1 + 396) > 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 80LL))(a1, v28);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 574;
LABEL_5:
      sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v2);
      return v3;
    }
    *(_OWORD *)(a1 + 360) = v30;
    v27 = 0LL;
    ThreadUILanguage = GetThreadUILanguage();
    v7 = (unsigned int)sub_18005CB94(ThreadUILanguage) != 0;
    if ( v29 )
    {
      if ( v29 == 1 )
      {
        v19 = sub_18028FB50(*(_DWORD *)(a1 + 360), *(_DWORD *)(a1 + 368), *(_DWORD *)(a1 + 392), v7);
        v12 = *(_DWORD *)(a1 + 372);
        v10 = v19;
        LODWORD(v27) = v19;
        *(_DWORD *)(a1 + 380) = v12;
        *(_DWORD *)(a1 + 344) = 1;
      }
      else if ( v29 == 2 )
      {
        v13 = *(_DWORD *)(a1 + 372);
        v14 = *(_DWORD *)(a1 + 396);
        v15 = *(_DWORD *)(a1 + 364);
        LODWORD(v27) = *(_DWORD *)(a1 + 360) - *(_DWORD *)(a1 + 392);
        v16 = sub_18028FB50(v15, v13, v14, 0);
        v17 = *(_DWORD *)(a1 + 380);
        v12 = v16;
        *(_DWORD *)(a1 + 344) = 2;
        *(_DWORD *)(a1 + 384) = v18;
        if ( v17 > v16 )
          v12 = v17;
      }
      else
      {
        v8 = sub_18028FB50(*(_DWORD *)(a1 + 360), *(_DWORD *)(a1 + 368), *(_DWORD *)(a1 + 392), v7);
        v9 = *(_DWORD *)(a1 + 364);
        v10 = v8;
        v11 = *(_DWORD *)(a1 + 380);
        v12 = v9 - *(_DWORD *)(a1 + 396);
        LODWORD(v27) = v8;
        *(_DWORD *)(a1 + 344) = 3;
        if ( v11 > v12 )
          v12 = v11;
        *(_DWORD *)(a1 + 388) = v9;
      }
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 372);
      v21 = *(_DWORD *)(a1 + 396);
      v22 = *(_DWORD *)(a1 + 364);
      LODWORD(v27) = *(_DWORD *)(a1 + 368);
      v12 = sub_18028FB50(v22, v20, v21, 0);
      *(_DWORD *)(a1 + 376) = v10;
      if ( *(_DWORD *)(a1 + 380) > v12 )
        v12 = *(_DWORD *)(a1 + 380);
      *(_DWORD *)(a1 + 344) &= v23;
    }
    v24 = *(_QWORD *)(a1 + 80);
    DWORD1(v27) = v12;
    if ( v24 )
    {
      v25 = *(_DWORD *)(a1 + 388);
      v26 = v12 + *(_DWORD *)(a1 + 396);
      DWORD2(v27) = v10 + *(_DWORD *)(a1 + 392);
      if ( v25 < v26 )
        v26 = v25;
      HIDWORD(v27) = v26;
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v24 + 32LL))(v24, &v27);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 614;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
