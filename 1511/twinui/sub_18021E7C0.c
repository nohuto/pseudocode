/*
 * XREFs of sub_18021E7C0 @ 0x18021E7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_180218F90 @ 0x180218F90 (sub_180218F90.c)
 *     sub_180219C20 @ 0x180219C20 (sub_180219C20.c)
 *     sub_18021A704 @ 0x18021A704 (sub_18021A704.c)
 *     sub_18021AD10 @ 0x18021AD10 (sub_18021AD10.c)
 *     sub_18021B090 @ 0x18021B090 (sub_18021B090.c)
 *     sub_18021B390 @ 0x18021B390 (sub_18021B390.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_18021D070 @ 0x18021D070 (sub_18021D070.c)
 *     sub_18021D210 @ 0x18021D210 (sub_18021D210.c)
 *     sub_18021D2E8 @ 0x18021D2E8 (sub_18021D2E8.c)
 *     sub_18021D808 @ 0x18021D808 (sub_18021D808.c)
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_18021EE10 @ 0x18021EE10 (sub_18021EE10.c)
 *     sub_18021F228 @ 0x18021F228 (sub_18021F228.c)
 *     sub_18021F504 @ 0x18021F504 (sub_18021F504.c)
 *     sub_180220410 @ 0x180220410 (sub_180220410.c)
 *     sub_180220560 @ 0x180220560 (sub_180220560.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 *     sub_1802214D4 @ 0x1802214D4 (sub_1802214D4.c)
 *     sub_18022178C @ 0x18022178C (sub_18022178C.c)
 *     sub_180221964 @ 0x180221964 (sub_180221964.c)
 *     sub_180221A28 @ 0x180221A28 (sub_180221A28.c)
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 */

__int64 __fastcall sub_18021E7C0(char *pData)
{
  int v2; // r14d
  void *v3; // rcx
  char v4; // dl
  int v5; // eax
  int v6; // ebx
  char v7; // r12
  char v8; // r13
  _QWORD *v9; // r15
  HRESULT Instance; // eax
  int v11; // edx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // r12
  char v20; // r15
  const wchar_t **v21; // r14
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  HWND v25; // rax
  int v27; // [rsp+38h] [rbp-D0h] BYREF
  int v28; // [rsp+40h] [rbp-C8h]
  int v29; // [rsp+44h] [rbp-C4h] BYREF
  _QWORD v30[40]; // [rsp+48h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C0h] [rbp+B8h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_18013C814((__int64)pData, &stru_180659350, (const wchar_t *)pData + 16, *((const wchar_t **)pData + 2));
  v28 = 0;
  v2 = 0;
  if ( (unsigned int)SHCORE_190(&unk_1806A6D80) && !*((_DWORD *)pData + 97) )
    *((_DWORD *)pData + 82) |= 8u;
  v3 = (void *)*((_QWORD *)pData + 45);
  *((_DWORD *)pData + 74) = 0;
  SetEvent(v3);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 7), 0xBu, (__int64)&unk_1806AB778);
  }
  if ( *((_QWORD *)pData + 55) )
  {
    sub_180218F90((__int64)pData, (const WCHAR *)L"DXP", *((_DWORD *)pData + 88));
    v5 = sub_1802214D4(pData, *((_QWORD *)pData + 51));
    if ( v5 < 0 )
      sub_180145174((int)retaddr, 378, (int)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp", v5);
    v6 = 1;
    goto LABEL_55;
  }
  if ( *((_QWORD *)pData + 42) )
  {
    LOBYTE(v27) = (*((_DWORD *)pData + 98) & 0x1000) != 0;
    sub_18021D210(v30, v4, (_QWORD *)pData + 42, &v27, (unsigned int *)pData + 98);
    v7 = 0;
    v8 = 0;
    sub_180218F90((__int64)pData, (const WCHAR *)L"Volume", *((_DWORD *)pData + 88));
    if ( *((_DWORD *)pData + 97) )
      sub_180218F90((__int64)pData, (const WCHAR *)L"Proximity", *((_DWORD *)pData + 88));
    if ( !*((_DWORD *)pData + 88) )
    {
      if ( *((_DWORD *)pData + 96) )
      {
        sub_18021B090((__int64)pData, 1);
        Instance = sub_180221964(pData, 0x8000LL);
        if ( Instance < 0 )
        {
          v11 = 444;
          goto LABEL_38;
        }
      }
      else
      {
        sub_18021D808((__int64)pData);
        v8 = 1;
      }
LABEL_39:
      v2 = 0;
LABEL_40:
      LOBYTE(v18) = v8;
      LOBYTE(v17) = v7;
      sub_18021F504(v30, v17, v18);
      v30[0] = off_1806629E8;
      sub_18010D270((__int64)v30);
      sub_18010D448((__int64)v30);
      v6 = v28;
      goto LABEL_55;
    }
    v9 = pData + 416;
    Instance = CoCreateInstance(&stru_1806A6A18, 0LL, 3u, &stru_1806AB768, (LPVOID *)pData + 52);
    if ( Instance < 0 )
    {
      v11 = 398;
LABEL_38:
      sub_180145174((int)retaddr, v11, (int)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp", Instance);
      goto LABEL_39;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v9 + 24LL))(
                 *v9,
                 *((unsigned int *)pData + 88),
                 *((_QWORD *)pData + 42));
    if ( Instance < 0 )
    {
      v11 = 399;
      goto LABEL_38;
    }
    v12 = *((unsigned int *)pData + 88);
    if ( (((_DWORD)v12 - 3) & 0xFFFFFFFD) != 0 )
    {
      v13 = sub_18022178C(pData, *v9, 0LL);
      if ( v13 >= 0 )
        goto LABEL_30;
      v14 = 410;
    }
    else
    {
      v15 = sub_180221964(pData, v12);
      if ( v15 < 0 )
        sub_180145174((int)retaddr, 405, (int)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp", v15);
      v13 = sub_180221964(pData, *((_DWORD *)pData + 88) & 0xFFFFFFFE);
      if ( v13 >= 0 )
        goto LABEL_30;
      v14 = 406;
    }
    sub_180145174((int)retaddr, v14, (int)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp", v13);
LABEL_30:
    if ( *((_DWORD *)pData + 96) )
    {
      v16 = sub_180221964(pData, 0x8000LL);
      if ( v16 < 0 )
        sub_180145174((int)retaddr, 415, (int)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp", v16);
    }
    sub_1802211B4(pData);
    v2 = 1;
    v7 = 1;
    goto LABEL_40;
  }
  sub_18021D070(v30, v4, (_QWORD *)pData + 2);
  v19 = 0;
  v20 = 0;
  sub_180218F90((__int64)pData, (const WCHAR *)L"Device", *((_DWORD *)pData + 88));
  v21 = (const wchar_t **)(pData + 344);
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)pData + 51) + 96LL))(
    *((_QWORD *)pData + 51),
    1LL,
    pData + 344);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 7), 0xCu, (__int64)&unk_1806AB778, *v21);
  }
  sub_180220410(pData);
  if ( *v21 )
  {
    if ( StrCmpW((PCWSTR)*v21, L"MSTakeNoAction") )
    {
      if ( (unsigned int)sub_180220560(pData) )
      {
        sub_18021EE10(pData, 0LL);
        v29 = 1;
        sub_18021D2E8(&v29);
        v19 = 1;
      }
      else
      {
        v20 = 1;
      }
    }
    else
    {
      v29 = 1;
      sub_18021D2E8(&v29);
      sub_18021D870((__int64)pData);
    }
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v24 = sub_180221A28(pData, *((_QWORD *)pData + 51));
    if ( v24 < 0 )
      sub_180145174((int)retaddr, 497, (int)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp", v24);
  }
  LOBYTE(v23) = v20;
  LOBYTE(v22) = v19;
  sub_18021F228(v30, *v21, v22, v23);
  v30[0] = off_1806629B8;
  sub_18010D270((__int64)v30);
  sub_18010D448((__int64)v30);
  v2 = 0;
LABEL_55:
  if ( *((_QWORD *)pData + 3) && !*((_DWORD *)pData + 107) && !*((_DWORD *)pData + 118) )
    sub_18021B390((__int64)pData);
  if ( (pData[328] & 2) != 0 )
    sub_180218F90((__int64)pData, (const WCHAR *)L"Direct", *((_DWORD *)pData + 88));
  if ( v6 && *((_DWORD *)pData + 112) < (int)sub_180219C20((__int64)pData) )
  {
    if ( !*((_DWORD *)pData + 100) )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 68) & 1) != 0
        && *((_BYTE *)RequestContext + 65) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 7), 0xDu, (__int64)&unk_1806AB778);
      }
      *((_DWORD *)pData + 74) = ((unsigned __int8)~pData[328] >> 3) & 1;
      sub_18021AD10((__int64)pData, 1);
      sub_180222F30(pData);
    }
  }
  else if ( !v2 )
  {
    *((_DWORD *)pData + 80) = 3000;
    sub_18021A704(pData, 1);
    v25 = (HWND)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)pData + 272LL))(pData);
    SetTimer(v25, 1uLL, 0x1F4u, 0LL);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B550);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 7), 0xEu, (__int64)&unk_1806AB778);
  }
  return 1LL;
}
