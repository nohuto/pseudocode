/*
 * XREFs of sub_1804DDAC4 @ 0x1804DDAC4
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_1804BCE08 @ 0x1804BCE08 (sub_1804BCE08.c)
 *     sub_1804BD068 @ 0x1804BD068 (sub_1804BD068.c)
 *     sub_1804DFFA4 @ 0x1804DFFA4 (sub_1804DFFA4.c)
 *     sub_1804E0940 @ 0x1804E0940 (sub_1804E0940.c)
 */

__int64 __fastcall sub_1804DDAC4(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v6; // rax
  PCWSTR v7; // rbx
  PCWSTR v8; // rax
  int v9; // r8d
  const char *v10; // rcx
  LPVOID v12[14]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+D0h] [rbp+77h] BYREF
  HSTRING v15; // [rsp+D8h] [rbp+7Fh] BYREF

  *(_BYTE *)(a2 + 16) = 1;
  v3 = *(_QWORD *)(a2 + 56);
  v13 = 0LL;
  sub_180008184(&v13);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &v13) < 0 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 1) != 0
      && *((_BYTE *)RequestContext + 105) >= 2u )
    {
      sub_180229E90(*((_QWORD *)RequestContext + 12), 0x11u, &stru_1806D2F18, a1);
    }
  }
  else
  {
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 64LL))(v13, &v15) < 0 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 1) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        sub_180229E90(*((_QWORD *)RequestContext + 12), 0x10u, &stru_1806D2F18, a1);
      }
    }
    else
    {
      string = 0LL;
      if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 48LL))(v13, &string) < 0 )
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 108) & 1) != 0
          && *((_BYTE *)RequestContext + 105) >= 2u )
        {
          sub_180229E90(*((_QWORD *)RequestContext + 12), 0xFu, &stru_1806D2F18, a1);
        }
      }
      else
      {
        memset(v12, 0, 0x48uLL);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v6 = WindowsGetStringRawBuffer(v15, 0LL);
        if ( (int)sub_1804BCE08(
                    0LL,
                    *(_DWORD *)(a1 + 288),
                    *(const WCHAR **)(a2 + 32),
                    v6,
                    StringRawBuffer,
                    0,
                    (const WCHAR **)(a1 + 264),
                    v12) < 0 )
        {
          if ( RequestContext != &RequestContext
            && (*((_BYTE *)RequestContext + 108) & 1) != 0
            && *((_BYTE *)RequestContext + 105) >= 2u )
          {
            v7 = WindowsGetStringRawBuffer(string, 0LL);
            v8 = WindowsGetStringRawBuffer(v15, 0LL);
            if ( *(_DWORD *)(a1 + 288) == 1 )
            {
              v10 = "SUS_SHARE";
            }
            else if ( *(_DWORD *)(a1 + 288) == 2 )
            {
              v10 = "SUS_DEVICES";
            }
            else
            {
              v10 = "SUS_UNINITIALIZED";
            }
            sub_1804E0940(
              *((_QWORD *)RequestContext + 12),
              *(_DWORD *)(a1 + 288) - 1,
              v9,
              a1,
              (__int64)v10,
              *(_QWORD *)(a2 + 32),
              (__int64)v8,
              (__int64)v7);
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 208) + 152LL))(*(_QWORD *)(a1 + 208), v12);
          sub_1804DFFA4(a1, a2, *(_QWORD *)(a2 + 32), 0LL);
        }
        sub_1804BD068(v12);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v15 )
      WindowsDeleteString(v15);
  }
  return sub_180008184(&v13);
}
