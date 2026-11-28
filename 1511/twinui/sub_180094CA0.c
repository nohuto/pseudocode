/*
 * XREFs of sub_180094CA0 @ 0x180094CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     sub_18005F860 @ 0x18005F860 (sub_18005F860.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 *     sub_1800906D0 @ 0x1800906D0 (sub_1800906D0.c)
 *     sub_180090760 @ 0x180090760 (sub_180090760.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090AA0 @ 0x180090AA0 (sub_180090AA0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDB40 @ 0x1800FDB40 (sub_1800FDB40.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     sub_18014A504 @ 0x18014A504 (sub_18014A504.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180094CA0(__int64 a1, IRawElementProviderSimple **a2)
{
  _QWORD *v2; // rbx
  __int64 (__fastcall *v4)(_QWORD); // rdi
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, volatile signed __int32 **); // rbx
  int v7; // eax
  int v8; // ebx
  _QWORD *(__fastcall *v9)(__int64, _QWORD *); // rdi
  volatile signed __int32 *v10; // rbx
  void (__fastcall *v11)(volatile signed __int32 *); // rdi
  _QWORD *v12; // rax
  bool v13; // di
  __int64 (__fastcall *v14)(__int64); // rdi
  HWND v15; // rax
  HRESULT v16; // eax
  unsigned int v17; // esi
  volatile signed __int32 *v18; // rbx
  __int64 (__fastcall *v19)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rsi
  void *(__fastcall *v22)(void *, char); // rsi
  void *(__fastcall *v23)(void *, char); // rdi
  __int64 v24; // rax
  volatile signed __int32 *v25; // rdi
  __int64 (__fastcall *v26)(volatile signed __int32 *); // r15
  __int64 (__fastcall *v27)(); // r14
  _QWORD v28[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+40h]
  volatile signed __int32 *v30; // [rsp+98h] [rbp+60h] BYREF

  *a2 = 0LL;
  v2 = *(_QWORD **)(a1 + 88);
  v30 = 0LL;
  v4 = *(__int64 (__fastcall **)(_QWORD))(*v2 + 24LL);
  if ( v4 != sub_180095FA0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD *, _DWORD *, volatile signed __int32 **))v4)(v2, &dword_1805EEBE0, &v30);
LABEL_10:
    if ( v8 >= 0 )
      goto LABEL_11;
LABEL_98:
    v17 = -2147220991;
    goto LABEL_24;
  }
  v5 = (volatile signed __int32 *)v2[2];
  if ( !v5 )
    goto LABEL_98;
  v6 = **(__int64 (__fastcall ***)(__int64, __int64, volatile signed __int32 **))v5;
  if ( (char *)v6 == (char *)sub_180090DD0 || (char *)v6 == (char *)sub_180096730 || (char *)v6 == (char *)sub_180090C50 )
  {
    sub_180095C50(&dword_1805EEBE0, &iid);
    v30 = v5;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    v8 = 0;
    goto LABEL_10;
  }
  if ( (char *)v6 == (char *)sub_180090AA0 )
  {
    v7 = sub_180090AA0((__int64)v5, (__int64)&dword_1805EEBE0, &v30);
  }
  else if ( (char *)v6 == (char *)sub_180090900 )
  {
    v7 = sub_180090900((__int64)v5, (__int64)&dword_1805EEBE0, &v30);
  }
  else if ( (char *)v6 == (char *)sub_180090760 )
  {
    v7 = sub_180090760((__int64)v5, (__int64)&dword_1805EEBE0, &v30);
  }
  else if ( (char *)v6 == (char *)sub_1800FDBD0 )
  {
    v7 = sub_1800FDBD0(v5, &dword_1805EEBE0, &v30);
  }
  else
  {
    v7 = v6((__int64)v5, (__int64)&dword_1805EEBE0, &v30);
  }
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v7);
    goto LABEL_10;
  }
LABEL_11:
  v9 = *(_QWORD *(__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v30 + 24LL);
  if ( v9 == sub_180076180 )
  {
    v10 = (volatile signed __int32 *)*((_QWORD *)v30 + 9);
    v28[0] = v10;
    if ( v10 )
    {
      v11 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL);
      if ( (char *)v11 == (char *)sub_180141DA0 )
      {
        sub_180141DA0(v10);
      }
      else if ( (char *)v11 == (char *)sub_180145D10 )
      {
        sub_180145D10(v10);
      }
      else
      {
        v11(v10);
      }
      v10 = (volatile signed __int32 *)v28[0];
    }
    v12 = v28;
  }
  else
  {
    v12 = v9((__int64)v30, v28);
    v10 = (volatile signed __int32 *)v28[0];
  }
  v13 = *v12 == 0LL;
  if ( !v10 )
    goto LABEL_19;
  v28[0] = 0LL;
  v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
  if ( v21 == sub_180090870 )
  {
    if ( _InterlockedExchangeAdd(v10 + 61, 0xFFFFFFFF) != 1 )
      goto LABEL_19;
    v22 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v10 + 648LL);
    if ( v22 == sub_180090150 )
    {
      sub_180090150((void *)v10, 1);
      goto LABEL_48;
    }
    goto LABEL_100;
  }
  if ( v21 == sub_180090EF0 )
  {
    if ( _InterlockedExchangeAdd(v10 + 61, 0xFFFFFFFF) != 1 )
      goto LABEL_19;
    v22 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v10 + 648LL);
    if ( v22 == sub_18005F860 )
    {
      sub_18005F860((void *)v10, 1);
      goto LABEL_48;
    }
    goto LABEL_100;
  }
  if ( v21 == sub_180090BC0 )
  {
    if ( _InterlockedExchangeAdd(v10 + 53, 0xFFFFFFFF) != 1 )
      goto LABEL_19;
    v22 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v10 + 648LL);
    if ( (char *)v22 == (char *)sub_18005EA50 )
    {
      sub_18005EA50((__int64)v10, 1);
      goto LABEL_48;
    }
LABEL_100:
    v22((void *)v10, 1);
LABEL_48:
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    goto LABEL_19;
  }
  if ( v21 == sub_180090A10 )
  {
    sub_180090A10(v10);
  }
  else if ( (char *)v21 == (char *)sub_1800964C0 )
  {
    sub_1800964C0(v10);
  }
  else if ( v21 == sub_1800359B0 )
  {
    sub_1800359B0(v10);
  }
  else
  {
    v21(v10);
  }
LABEL_19:
  if ( v13 )
  {
    v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 328LL);
    if ( v14 == sub_180060F30 )
      v15 = (HWND)*((_QWORD *)v30 + 57);
    else
      v15 = (HWND)v14((__int64)v30);
    v16 = UiaHostProviderFromHwnd(v15, a2);
    v17 = v16;
    if ( v16 < 0 )
      sub_1800E45D0(retaddr, 152LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", (unsigned int)v16);
  }
  else
  {
    v17 = 0;
  }
LABEL_24:
  v18 = v30;
  if ( !v30 )
    return v17;
  v30 = 0LL;
  v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL);
  if ( v19 == sub_180090EF0 )
  {
    if ( _InterlockedExchangeAdd(v18 + 61, 0xFFFFFFFF) != 1 )
      return v17;
    v23 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v18 + 648LL);
    if ( v23 == sub_18005F860 )
    {
      sub_18005F860((void *)v18, 1);
      goto LABEL_82;
    }
  }
  else if ( (char *)v19 == (char *)sub_1800964C0 )
  {
    if ( _InterlockedExchangeAdd(v18 + 57, 0xFFFFFFFF) != 1 )
      return v17;
    v23 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v18 + 656LL);
    if ( (char *)v23 == (char *)sub_1800884E0 )
    {
      v24 = *((_QWORD *)v18 + 81);
      if ( v24 )
        *(_QWORD *)(v24 + 16) = 0LL;
      v25 = (volatile signed __int32 *)*((_QWORD *)v18 + 81);
      if ( v25 )
      {
        *((_QWORD *)v18 + 81) = 0LL;
        v26 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL);
        if ( v26 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
          {
            v27 = *(__int64 (__fastcall **)())(*(_QWORD *)v25 + 32LL);
            if ( v27 == sub_180096360 || v27 == sub_180145FA0 || (char *)v27 == (char *)sub_18008B370 )
            {
              *((_DWORD *)v25 + 3) = -1073741823;
              operator delete((void *)v25);
            }
            else if ( (char *)v27 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v25, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v27)(v25, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v26(v25);
        }
      }
      sub_180008184((__int64 *)v18 + 76);
      sub_180008184((__int64 *)v18 + 75);
      sub_18014A504(v18 + 148);
      sub_18014A504(v18 + 146);
      sub_180115B30(v18 + 144);
      sub_180008184((__int64 *)v18 + 71);
      sub_180008184((__int64 *)v18 + 70);
      sub_18012DECC(v18 + 138);
      *((_DWORD *)v18 + 57) = -1073741823;
      sub_180065CE0((__int64)v18);
      operator delete((void *)v18);
      goto LABEL_82;
    }
  }
  else
  {
    if ( v19 != sub_180090BC0 )
    {
      if ( v19 == sub_180090A10 )
      {
        sub_180090A10(v18);
      }
      else if ( v19 == sub_180090870 )
      {
        sub_180090870(v18);
      }
      else if ( v19 == sub_1800906D0 )
      {
        sub_1800906D0(v18);
      }
      else if ( (char *)v19 == (char *)sub_1800FDB40 )
      {
        sub_1800FDB40(v18);
      }
      else if ( (char *)v19 == (char *)sub_180126F50 )
      {
        sub_180126F50(v18);
      }
      else
      {
        v19(v18);
      }
      return v17;
    }
    if ( _InterlockedExchangeAdd(v18 + 53, 0xFFFFFFFF) != 1 )
      return v17;
    v23 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v18 + 648LL);
    if ( (char *)v23 == (char *)sub_18005EA50 )
    {
      sub_18005EA50((__int64)v18, 1);
      goto LABEL_82;
    }
  }
  v23((void *)v18, 1);
LABEL_82:
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return v17;
}
