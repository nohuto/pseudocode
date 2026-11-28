/*
 * XREFs of sub_1802211B4 @ 0x1802211B4
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_180220380 @ 0x180220380 (sub_180220380.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0D5C @ 0x1801F0D5C (sub_1801F0D5C.c)
 *     sub_180218F90 @ 0x180218F90 (sub_180218F90.c)
 *     sub_180219C20 @ 0x180219C20 (sub_180219C20.c)
 *     sub_18021AB00 @ 0x18021AB00 (sub_18021AB00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_18021D140 @ 0x18021D140 (sub_18021D140.c)
 *     sub_18021D2E8 @ 0x18021D2E8 (sub_18021D2E8.c)
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_18021EE10 @ 0x18021EE10 (sub_18021EE10.c)
 *     sub_18021EF00 @ 0x18021EF00 (sub_18021EF00.c)
 *     sub_18021F7B8 @ 0x18021F7B8 (sub_18021F7B8.c)
 *     sub_180220410 @ 0x180220410 (sub_180220410.c)
 *     sub_180220560 @ 0x180220560 (sub_180220560.c)
 *     sub_180220840 @ 0x180220840 (sub_180220840.c)
 *     sub_180222CA4 @ 0x180222CA4 (sub_180222CA4.c)
 */

__int64 __fastcall sub_1802211B4(_DWORD *pData, int a2)
{
  char v2; // r14
  HRESULT Instance; // r15d
  _QWORD *v6; // r12
  _QWORD *v7; // rsi
  RTL_SRWLOCK *v8; // r8
  const wchar_t **v9; // r12
  unsigned __int64 v10; // r13
  char v12; // [rsp+30h] [rbp-198h]
  int v13[3]; // [rsp+34h] [rbp-194h] BYREF
  _QWORD v14[40]; // [rsp+40h] [rbp-188h] BYREF

  v2 = 0;
  Instance = 0;
  if ( !pData[100] && !pData[117] )
  {
    v6 = pData + 84;
    sub_18021D140(v14, a2, (_QWORD *)pData + 42);
    v12 = 0;
    pData[117] = 1;
    sub_180220840((__int64)pData, a2);
    v7 = pData + 104;
    if ( !*((_QWORD *)pData + 52) )
    {
      pData[88] = 0x8000;
      Instance = CoCreateInstance(&stru_1806A6A18, 0LL, 3u, &stru_1806AB768, (LPVOID *)pData + 52);
      if ( Instance < 0 )
        goto LABEL_28;
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v7 + 24LL))(
                   *v7,
                   (unsigned int)pData[88],
                   *v6);
      if ( Instance < 0 )
        goto LABEL_28;
    }
    sub_180218F90((__int64)pData, 0LL, pData[88]);
    v9 = (const wchar_t **)(pData + 86);
    v10 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(pData[97] != 0);
    if ( *((_QWORD *)pData + 43) )
      goto LABEL_32;
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v7 + 88LL))(
                 *v7,
                 1LL,
                 (unsigned __int64)L"ProximityAlternate" & -(__int64)(pData[97] != 0),
                 (char *)pData + 344);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 68) & 1) != 0
      && *((_BYTE *)RequestContext + 65) >= 4u )
    {
      sub_1801F0D5C(*((_QWORD *)RequestContext + 7), 0x10u, (__int64)&unk_1806AB778, pData[88], *v9);
    }
    if ( Instance < 0 )
    {
      if ( Instance == -2147024894 )
        Instance = 0;
    }
    else
    {
      sub_180220410((__int64)pData);
    }
    if ( *v9 )
    {
LABEL_32:
      if ( StrCmpW((PCWSTR)*v9, L"MSTakeNoAction") )
      {
        if ( (unsigned int)sub_180220560(pData, 1) )
        {
          sub_18021EE10(pData);
          v13[0] = 1;
          sub_18021D2E8(v13);
          v2 = 1;
        }
        else
        {
          v12 = 1;
        }
        goto LABEL_28;
      }
      v13[0] = 1;
      sub_18021D2E8(v13);
    }
    else
    {
      if ( (int)sub_180219C20((__int64)pData) > pData[112] )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v7 + 88LL))(
          *v7,
          0LL,
          v10,
          (char *)pData + 456);
        sub_18021AB00((__int64)pData, *((_QWORD *)pData + 57));
        sub_180222CA4(pData);
LABEL_28:
        sub_18021EF00((__int64)v14, Instance, v8);
        sub_18021F7B8((__int64)v14, *((const WCHAR **)pData + 43), v2, v12);
        v14[0] = off_1806629D0;
        sub_18010D270((__int64)v14);
        sub_18010D448((__int64)v14);
        return 1LL;
      }
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 68) & 1) != 0
        && *((_BYTE *)RequestContext + 65) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 7), 0x11u, (__int64)&unk_1806AB778);
      }
    }
    sub_18021D870((__int64)pData);
    goto LABEL_28;
  }
  return 1LL;
}
