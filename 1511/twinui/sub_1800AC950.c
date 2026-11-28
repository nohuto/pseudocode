/*
 * XREFs of sub_1800AC950 @ 0x1800AC950
 * Callers:
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 * Callees:
 *     sub_1800A2958 @ 0x1800A2958 (sub_1800A2958.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 */

__int64 __fastcall sub_1800AC950(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HWND v4; // rax
  int v5; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+44h] [rbp+Ch]

  v2 = sub_1800A2958(a1 + 208);
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = (unsigned int)v2;
    v8 = 449LL;
  }
  else
  {
    v4 = (HWND)sub_18011E1C8(*(_QWORD *)(a1 + 240));
    if ( !v4 || SetPropW(v4, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    {
      v5 = *(_DWORD *)(a1 + 528);
      Buffer = 0;
      v11 = v5;
      RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BCB075LL, 0LL, &Buffer, 8u, 0LL);
      return 0LL;
    }
    v3 = -2147467259;
    v8 = 460LL;
    v7 = 2147500037LL;
  }
  sub_1800E45D0(retaddr, v8, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v7);
  return v3;
}
