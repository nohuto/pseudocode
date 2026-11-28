/*
 * XREFs of sub_18009B8B0 @ 0x18009B8B0
 * Callers:
 *     sub_18000C4CC @ 0x18000C4CC (sub_18000C4CC.c)
 *     sub_180034190 @ 0x180034190 (sub_180034190.c)
 *     sub_18009B7B0 @ 0x18009B7B0 (sub_18009B7B0.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800AD5EC @ 0x1800AD5EC (sub_1800AD5EC.c)
 *     sub_1800ADA9C @ 0x1800ADA9C (sub_1800ADA9C.c)
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 *     sub_1800F3AA0 @ 0x1800F3AA0 (sub_1800F3AA0.c)
 *     sub_18010BA34 @ 0x18010BA34 (sub_18010BA34.c)
 *     sub_180134920 @ 0x180134920 (sub_180134920.c)
 *     sub_180136B48 @ 0x180136B48 (sub_180136B48.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009C1E8 @ 0x18009C1E8 (sub_18009C1E8.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1801128B0 @ 0x1801128B0 (sub_1801128B0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     sub_180122A30 @ 0x180122A30 (sub_180122A30.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180140DC0 @ 0x180140DC0 (sub_180140DC0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180141F80 @ 0x180141F80 (sub_180141F80.c)
 *     sub_180142250 @ 0x180142250 (sub_180142250.c)
 *     sub_1801423F0 @ 0x1801423F0 (sub_1801423F0.c)
 *     sub_180142590 @ 0x180142590 (sub_180142590.c)
 *     sub_180142740 @ 0x180142740 (sub_180142740.c)
 *     sub_180142870 @ 0x180142870 (sub_180142870.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_18009B8B0(__int64 a1, HSTRING a2, PSRWLOCK *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rbx
  const WCHAR *v8; // rcx
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  HRESULT v11; // eax
  RTL_SRWLOCK **v12; // rax
  unsigned int v13; // esi
  RTL_SRWLOCK *v14; // rcx
  PSRWLOCK v15; // rbx
  PSRWLOCK v16; // rdi
  PSRWLOCK v17; // rax
  PSRWLOCK v18; // rdi
  void (__fastcall *v19)(__int64, const IID *, PSRWLOCK *); // rdi
  __int64 (__fastcall *v20)(_QWORD, PSRWLOCK *); // rbx
  int v21; // eax
  PSRWLOCK *v22; // rax
  __int64 v23; // rax
  int v24; // eax
  RTL_SRWLOCK *v26; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-60h] BYREF
  PSRWLOCK v28; // [rsp+28h] [rbp-58h] BYREF
  INT32 result[2]; // [rsp+30h] [rbp-50h] BYREF
  PSRWLOCK v30; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v31[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v31[1] = -2LL;
  *a3 = 0LL;
  sub_1800BF530(&SRWLock, a1 + 32);
  if ( *(_BYTE *)(a1 + 24) )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
      SRWLock = 0LL;
    }
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      string = 0LL;
      v8 = (const WCHAR *)(&off_1805EEF20)[v7];
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      if ( v9 > 0xFFFFFFFF )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x18018A656LL);
      }
      v10 = WindowsCreateStringReference(v8, v9, &hstringHeader, &string);
      if ( v10 < 0 )
        goto LABEL_64;
      result[0] = 0;
      v11 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v11 < 0 )
      {
        RaiseException(v11, 1u, 0, 0LL);
LABEL_64:
        RaiseException(v10, 1u, 0, 0LL);
        JUMPOUT(0x18018A640LL);
      }
      string = 0LL;
      if ( !result[0] )
        break;
      ++v6;
      v7 += 2LL;
      if ( v7 >= 32 )
      {
        sub_1800E45D0(retaddr, 203LL, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", 2147942487LL);
        return 2147942487LL;
      }
    }
    v28 = 0LL;
    sub_1800BFE68(&SRWLock, a1 + 32);
    v12 = (RTL_SRWLOCK **)sub_18009C1E8(&v30, a1 + 40 + 8 * v6);
    v13 = 0;
    v14 = 0LL;
    if ( v31 != v12 )
    {
      v14 = *v12;
      *v12 = 0LL;
    }
    v15 = v28;
    v28 = v14;
    if ( v15 )
      (*((void (__fastcall **)(PSRWLOCK))v15->Ptr + 2))(v15);
    v16 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*((void (__fastcall **)(PSRWLOCK))v16->Ptr + 2))(v16);
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      SRWLock = 0LL;
    }
    v17 = v28;
    if ( v28 )
      goto LABEL_22;
    *(_QWORD *)result = 0LL;
    SRWLock = 0LL;
    sub_1800B27BC(&SRWLock);
    v19 = *(void (__fastcall **)(__int64, const IID *, PSRWLOCK *))(*(_QWORD *)(a1 - 88) + 32LL);
    if ( (char *)v19 == (char *)sub_1801128B0 )
      sub_1801128B0(a1 - 88, &iid, &SRWLock);
    else
      v19(a1 - 88, &iid, &SRWLock);
    sub_180008184((__int64 *)result);
    v13 = (*(__int64 (__fastcall **)(PSRWLOCK, const IID *, INT32 *))SRWLock->Ptr)(SRWLock, &stru_1805EF450, result);
    sub_1800B27BC(&SRWLock);
    if ( (v13 & 0x80000000) != 0 )
    {
      sub_1800E45D0(retaddr, 220LL, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v13);
    }
    else
    {
      v20 = (__int64 (__fastcall *)(_QWORD, PSRWLOCK *))*(&funcs_18009BB7E + 2 * v6);
      sub_18010C694(&v28);
      if ( (char *)v20 == (char *)sub_1801423F0 )
      {
        v21 = sub_1801423F0(*(_QWORD *)result, &v28);
      }
      else if ( (char *)v20 == (char *)sub_180141F80 )
      {
        v21 = sub_180141F80(*(_QWORD *)result, &v28);
      }
      else if ( (char *)v20 == (char *)sub_180142590 )
      {
        v21 = sub_180142590(*(_QWORD *)result, &v28);
      }
      else if ( (char *)v20 == (char *)sub_180142250 )
      {
        v21 = sub_180142250(*(_QWORD *)result, &v28);
      }
      else if ( (char *)v20 == (char *)sub_180142740 )
      {
        v21 = sub_180142740(*(_QWORD *)result, &v28);
      }
      else
      {
        v21 = v20(*(_QWORD *)result, &v28);
      }
      v13 = v21;
      if ( v21 < 0 )
      {
        sub_1800E45D0(retaddr, 225LL, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", (unsigned int)v21);
      }
      else
      {
        sub_1800BFE68(&v30, a1 + 32);
        if ( *(_BYTE *)(a1 + 24) )
        {
          v22 = (PSRWLOCK *)sub_18009C1E8(v31, a1 + 40 + 8 * v6);
          v13 = 0;
          SRWLock = 0LL;
          if ( &SRWLock != v22 )
          {
            SRWLock = *v22;
            *v22 = 0LL;
          }
          sub_18010C694(v31);
          if ( SRWLock )
          {
            v26 = v28;
            v28 = SRWLock;
            SRWLock = v26;
            goto LABEL_43;
          }
          v31[0] = a1 + 40 + 8 * v6;
          v23 = sub_18011E874(v31);
          v24 = sub_180122A30(v28, v23);
          v13 = v24;
          if ( v24 >= 0 )
          {
            v13 = 0;
LABEL_43:
            sub_180140DC0(&SRWLock);
            if ( v30 )
            {
              ReleaseSRWLockExclusive(v30);
              v30 = 0LL;
            }
            sub_180008184((__int64 *)result);
            v17 = v28;
LABEL_22:
            v28 = 0LL;
            *a3 = v17;
LABEL_23:
            if ( v28 )
            {
              SRWLock = 0LL;
              sub_180008184((__int64 *)&SRWLock);
              (*(void (__fastcall **)(PSRWLOCK, _DWORD *, PSRWLOCK *))v28->Ptr)(v28, &dword_18060B130, &SRWLock);
              if ( SRWLock )
                (*((void (__fastcall **)(PSRWLOCK))SRWLock->Ptr + 6))(SRWLock);
              sub_180008184((__int64 *)&SRWLock);
            }
            v18 = v28;
            if ( v28 )
            {
              v28 = 0LL;
              (*((void (__fastcall **)(PSRWLOCK))v18->Ptr + 2))(v18);
            }
            return v13;
          }
          sub_1800E45D0(retaddr, 243LL, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", (unsigned int)v24);
          sub_180140DC0(&SRWLock);
        }
        else
        {
          v13 = -2147019873;
          sub_1800E45D0(retaddr, 232LL, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", 2147947423LL);
        }
        sub_180133920(&v30);
      }
    }
    sub_180008184((__int64 *)result);
    goto LABEL_23;
  }
  v13 = -2147019873;
  sub_1800E45D0(retaddr, 188LL, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", 2147947423LL);
  sub_180141DD8(&SRWLock);
  return v13;
}
