/*
 * XREFs of sub_18059DC10 @ 0x18059DC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 *     sub_18059D638 @ 0x18059D638 (sub_18059D638.c)
 */

__int64 __fastcall sub_18059DC10(__int64 a1, HSTRING a2, __int64 *a3)
{
  HKEY *v6; // r14
  HKEY v7; // rcx
  LSTATUS KeyW; // eax
  int v9; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v11; // eax
  BYTE *v12; // rax
  _BYTE v14[8]; // [rsp+30h] [rbp-78h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-70h] BYREF
  WCHAR SubKey[20]; // [rsp+40h] [rbp-68h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659390);
  v6 = (HKEY *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 40) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 56));
LABEL_13:
    if ( v9 >= 0 )
    {
      v9 = sub_18059D638(a3, Data);
      if ( v9 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        v11 = RegSetValueExW(*v6, StringRawBuffer, 0, 0xBu, Data, 8u);
        v9 = v11;
        if ( v11 > 0 )
          v9 = (unsigned __int16)v11 | 0x80070000;
        if ( v9 >= 0 )
        {
          v12 = (BYTE *)WindowsGetStringRawBuffer(a2, 0LL);
          v9 = sub_180571F54(*v6, 0LL, (const WCHAR *)L"LastAction", v12);
        }
      }
    }
    goto LABEL_19;
  }
  v7 = *(HKEY *)(a1 + 32);
  *(_QWORD *)Data = 0LL;
  v14[0] = 0;
  KeyW = RegCreateKeyW(v7, (LPCWSTR)(a1 + 64), (PHKEY)(a1 + 40));
  v9 = KeyW;
  if ( KeyW > 0 )
    v9 = (unsigned __int16)KeyW | 0x80070000;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, BYTE *))(**(_QWORD **)(a1 + 48) + 56LL))(
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 56),
           v14,
           Data);
    if ( v9 < 0 )
    {
      sub_1800B1F58((HKEY *)(a1 + 40));
      RegDeleteTreeW(*(HKEY *)(a1 + 32), (LPCWSTR)(a1 + 64));
      goto LABEL_19;
    }
    if ( v14[0] && (int)sub_18005C208((wchar_t *)SubKey, 17LL, L"%016I64X", *(_QWORD *)Data) >= 0 )
      RegDeleteTreeW(*(HKEY *)(a1 + 32), SubKey);
    goto LABEL_13;
  }
LABEL_19:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806597D0);
  return (unsigned int)v9;
}
