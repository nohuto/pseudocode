/*
 * XREFs of sub_1800EDC04 @ 0x1800EDC04
 * Callers:
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

char __fastcall sub_1800EDC04(__int64 a1)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  ULONGLONG v4; // rsi
  bool v6; // zf
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  TickCount64 = GetTickCount64();
  v3 = *(_QWORD *)(a1 + 440);
  v4 = TickCount64;
  if ( !v3 || TickCount64 >= v3 + 43200000 )
  {
    v7 = 1;
    v8 = 1;
    if ( (int)sub_180113F18(-2147483646LL, L"Software\\Policies\\Microsoft\\Windows\\GameDVR", L"AllowGameDVR", &v7) >= 0 )
    {
      v6 = v7 == 0;
    }
    else
    {
      if ( (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowGameDVR", &v8) < 0 )
      {
        *(_BYTE *)(a1 + 390) = 1;
        goto LABEL_8;
      }
      v6 = v8 == 0;
    }
    *(_BYTE *)(a1 + 390) = !v6;
LABEL_8:
    *(_QWORD *)(a1 + 440) = v4;
  }
  return *(_BYTE *)(a1 + 390);
}
