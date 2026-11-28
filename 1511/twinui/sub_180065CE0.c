/*
 * XREFs of sub_180065CE0 @ 0x180065CE0
 * Callers:
 *     sub_18002B2E0 @ 0x18002B2E0 (sub_18002B2E0.c)
 *     sub_180035EC0 @ 0x180035EC0 (sub_180035EC0.c)
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 *     sub_180037A0C @ 0x180037A0C (sub_180037A0C.c)
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     sub_18005F78C @ 0x18005F78C (sub_18005F78C.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_1800884E0 @ 0x1800884E0 (sub_1800884E0.c)
 *     sub_180088EE0 @ 0x180088EE0 (sub_180088EE0.c)
 *     sub_18008CCD0 @ 0x18008CCD0 (sub_18008CCD0.c)
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_1800FDC80 @ 0x1800FDC80 (sub_1800FDC80.c)
 *     sub_1803EB560 @ 0x1803EB560 (sub_1803EB560.c)
 *     sub_1803F15B0 @ 0x1803F15B0 (sub_1803F15B0.c)
 *     sub_1803F9BA0 @ 0x1803F9BA0 (sub_1803F9BA0.c)
 *     sub_1803FA020 @ 0x1803FA020 (sub_1803FA020.c)
 *     sub_1803FA320 @ 0x1803FA320 (sub_1803FA320.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180065CE0(__int64 a1)
{
  __int64 v1; // rsi
  volatile signed __int32 *v3; // r14
  __int64 (__fastcall *v4)(); // rdx
  __int64 (__fastcall *v5)(); // r8
  _DWORD *(__fastcall *v6)(_DWORD *, char); // r9
  __int64 (__fastcall *v7)(_QWORD); // rdi
  __int64 v8; // rax
  volatile signed __int32 *v9; // rdi
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rbp
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rsi
  unsigned __int64 i; // rdi
  __int64 (__fastcall *v18)(); // rsi
  __int64 (__fastcall *v19)(__int64, char); // rdi
  volatile signed __int32 *v20; // rdi
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rbp
  __int64 (__fastcall *v22)(); // rbp

  v1 = *(_QWORD *)(a1 + 192);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 192) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v3 = *(volatile signed __int32 **)(a1 + 184);
  v4 = sub_180145FA0;
  v5 = sub_18008B370;
  v6 = sub_1800077E0;
  if ( v3 )
  {
    *(_QWORD *)(a1 + 184) = 0LL;
    v7 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL);
    if ( v7 == sub_180095A10 )
    {
      if ( _InterlockedExchangeAdd(v3 + 27, 0xFFFFFFFF) != 1 )
        goto LABEL_6;
      v19 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v3 + 64LL);
      if ( v19 == sub_180063D40 )
      {
        *((_DWORD *)v3 + 27) = -1073741823;
        v20 = (volatile signed __int32 *)*((_QWORD *)v3 + 11);
        if ( v20 )
        {
          *((_QWORD *)v3 + 11) = 0LL;
          v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL);
          if ( v21 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
            {
              v22 = *(__int64 (__fastcall **)())(*(_QWORD *)v20 + 32LL);
              if ( v22 == sub_180096360 || v22 == sub_180145FA0 || v22 == sub_18008B370 )
              {
                *((_DWORD *)v20 + 3) = -1073741823;
                operator delete((void *)v20);
              }
              else if ( (char *)v22 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v20, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v22)(
                  v20,
                  1LL,
                  sub_18008B370,
                  sub_1800077E0);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v21)(
              v20,
              sub_180145FA0,
              sub_18008B370,
              sub_1800077E0);
          }
        }
        operator delete((void *)v3);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v19)(
          v3,
          1LL,
          sub_18008B370,
          sub_1800077E0);
      }
      v3 = (volatile signed __int32 *)qword_18075FC18;
      if ( !qword_18075FC18 )
        goto LABEL_43;
      v7 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)qword_18075FC18 + 16LL);
    }
    ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v7)(
      v3,
      v4,
      v5,
      v6);
LABEL_43:
    v4 = sub_180145FA0;
    v5 = sub_18008B370;
    v6 = sub_1800077E0;
  }
LABEL_6:
  v8 = *(_QWORD *)(a1 + 176);
  if ( v8 )
    *(_QWORD *)(v8 + 16) = 0LL;
  v9 = *(volatile signed __int32 **)(a1 + 176);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
    if ( v10 == sub_180063F60 )
    {
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      {
        v18 = *(__int64 (__fastcall **)())(*(_QWORD *)v9 + 32LL);
        if ( v18 == sub_180096360 || v18 == sub_180145FA0 || v18 == sub_18008B370 )
        {
          *((_DWORD *)v9 + 3) = -1073741823;
          operator delete((void *)v9);
        }
        else if ( (char *)v18 == (char *)sub_1800077E0 )
        {
          sub_1800077E0(v9, 1);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v18)(
            v9,
            1LL,
            sub_18008B370,
            sub_1800077E0);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v10)(
        v9,
        sub_180145FA0,
        sub_18008B370,
        sub_1800077E0);
    }
  }
  v11 = *(_QWORD *)(a1 + 160);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 160) = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v11 + 16LL))(
      v11,
      v4,
      v5,
      v6);
  }
  v12 = *(_QWORD *)(a1 + 128);
  if ( v12 )
  {
    *(_QWORD *)(a1 + 128) = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v12 + 16LL))(
      v12,
      v4,
      v5,
      v6);
  }
  v13 = *(_QWORD *)(a1 + 120);
  if ( v13 )
  {
    *(_QWORD *)(a1 + 120) = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v13 + 16LL))(
      v13,
      v4,
      v5,
      v6);
  }
  v14 = *(_QWORD *)(a1 + 80);
  if ( v14 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v14 + 16LL))(
      v14,
      v4,
      v5,
      v6);
  }
  v15 = *(_QWORD *)(a1 + 72);
  if ( v15 )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v15 + 16LL))(
      v15,
      v4,
      v5,
      v6);
  }
  v16 = *(_QWORD *)(a1 + 40);
  if ( v16 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v16 + 16LL))(
      v16,
      v4,
      v5,
      v6);
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      sub_1800905C0(*(_QWORD *)(a1 + 8) + 8 * i);
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
}
