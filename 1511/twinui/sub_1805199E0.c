/*
 * XREFs of sub_1805199E0 @ 0x1805199E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     wcscmp @ 0x18015A846 (wcscmp.c)
 */

__int64 __fastcall sub_1805199E0(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t **a4, int a5)
{
  unsigned int *v7; // rsi
  int v8; // eax
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  int v11; // edx
  LPVOID v12; // rdi
  unsigned int v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+80h] [rbp+30h] BYREF

  if ( !*a3 )
    return 0LL;
  v7 = (unsigned int *)(a1 + 48);
  if ( swscanf_s(a3, L"%u %u %u", &v17, a1 + 48, &v13) != 3 )
    return 2147500037LL;
  if ( a5 == 1 && a4 && !wcscmp(*a4, L"setting") )
  {
    wcscmp(a4[1], L"neverPrompt");
    v8 = sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell");
    if ( v8 < 0 )
      sub_180145174((int)retaddr, 119, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v8);
  }
  if ( !v17 )
    return 0LL;
  v15[0] = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v9 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 135;
LABEL_17:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v9);
    goto LABEL_18;
  }
  v12 = ppv;
  sub_1800CA7D0(v15);
  v9 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
         v12,
         &stru_1805F5278,
         &stru_1805F5278,
         v15);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 136;
    goto LABEL_17;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15[0] + 32LL))(v15[0], *v7, v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 137;
    goto LABEL_17;
  }
LABEL_18:
  sub_180008184((__int64 *)&ppv);
  sub_1800CA7D0(v15);
  return v10;
}
