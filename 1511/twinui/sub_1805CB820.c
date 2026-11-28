/*
 * XREFs of sub_1805CB820 @ 0x1805CB820
 * Callers:
 *     sub_1805CBC0C @ 0x1805CBC0C (sub_1805CBC0C.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18057F848 @ 0x18057F848 (sub_18057F848.c)
 *     sub_1805CB344 @ 0x1805CB344 (sub_1805CB344.c)
 *     sub_1805CB464 @ 0x1805CB464 (sub_1805CB464.c)
 */

__int64 __fastcall sub_1805CB820(__int64 a1)
{
  DWORD v2; // r8d
  int v3; // edi
  HANDLE v4; // rax
  HANDLE v5; // rbx
  HANDLE v6; // rcx
  int TokenInformation; // [rsp+60h] [rbp+8h] BYREF
  DWORD ReturnLength; // [rsp+68h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+18h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+20h] BYREF

  GetWindowThreadProcessId(*(HWND *)(a1 + 24), (LPDWORD)(a1 + 40));
  v2 = *(_DWORD *)(a1 + 40);
  if ( v2 )
  {
    v4 = OpenProcess(0x1000u, 0, v2);
    sub_18005806C(&ProcessHandle, (__int64)v4);
    v5 = ProcessHandle;
    if ( !ProcessHandle )
    {
      v3 = sub_1800B1F90();
      if ( v3 < 0 )
        goto LABEL_17;
    }
    unknown_libname_1(&TokenHandle);
    if ( !OpenProcessToken(v5, 8u, &TokenHandle) )
    {
      v3 = sub_1800B1F90();
      if ( v3 < 0 )
      {
LABEL_16:
        sub_1800B31EC(&TokenHandle);
LABEL_17:
        sub_1800B31EC(&ProcessHandle);
        return (unsigned int)v3;
      }
    }
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      v3 = 0;
    }
    else
    {
      v3 = sub_1800B1F90();
      if ( v3 < 0 )
        goto LABEL_11;
    }
    *(_DWORD *)(a1 + 224) = TokenInformation != 0;
LABEL_11:
    if ( *(_DWORD *)(a1 + 224) )
    {
      sub_180049F70(a1 + 200);
      v6 = TokenHandle;
      *(_QWORD *)(a1 + 208) = -1LL;
      *(_QWORD *)(a1 + 216) = -1LL;
      v3 = sub_18057F848(v6, (LPWSTR *)(a1 + 200));
      if ( v3 >= 0 )
      {
        sub_1800C57DC(a1 + 48);
        *(_QWORD *)(a1 + 56) = -1LL;
        *(_QWORD *)(a1 + 64) = -1LL;
        v3 = sub_1805CB464(v5, (wchar_t **)(a1 + 48));
      }
    }
    if ( !*(_QWORD *)(a1 + 48) )
    {
      sub_1800C57DC(a1 + 128);
      *(_QWORD *)(a1 + 136) = -1LL;
      *(_QWORD *)(a1 + 144) = -1LL;
      sub_1800C57DC(a1 + 48);
      *(_QWORD *)(a1 + 56) = -1LL;
      *(_QWORD *)(a1 + 64) = -1LL;
      v3 = sub_1805CB344(v5, (_QWORD *)(a1 + 48), (_QWORD *)(a1 + 128));
    }
    goto LABEL_16;
  }
  return (unsigned int)-2147467259;
}
