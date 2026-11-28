/*
 * XREFs of sub_1804A93F0 @ 0x1804A93F0
 * Callers:
 *     sub_1804A96D0 @ 0x1804A96D0 (sub_1804A96D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A94F8 @ 0x1804A94F8 (sub_1804A94F8.c)
 */

__int64 __fastcall sub_1804A93F0(__int64 a1)
{
  unsigned int v2; // ebp
  HRESULT Instance; // ecx
  __int64 *v4; // rsi
  _DWORD *v5; // r15
  __int64 v6; // rdi
  PCWSTR StringRawBuffer; // rbx
  __int64 v8; // rdx

  v2 = 0;
  Instance = sub_1804A94F8();
  if ( Instance >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 40));
    Instance = CoCreateInstance(&stru_1806AAE58, 0LL, 1u, &stru_1806AB738, (LPVOID *)(a1 + 40));
    if ( Instance >= 0 )
    {
      v4 = *(__int64 **)(a1 + 40);
      v5 = (_DWORD *)(a1 + 56);
      v6 = *v4;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 24), 0LL);
      Instance = (*(__int64 (__fastcall **)(__int64 *, PCWSTR, _QWORD, __int64, __int64))(v6 + 24))(
                   v4,
                   StringRawBuffer,
                   0LL,
                   a1 + 48,
                   a1 + 56);
      if ( Instance == -2147024894 )
        Instance = 0;
      if ( Instance >= 0 )
      {
        if ( *v5 )
        {
          v8 = *(_QWORD *)(a1 + 48);
          while ( *(_DWORD *)(32LL * v2 + v8 + 8) != 3 )
          {
            if ( ++v2 >= *v5 )
              goto LABEL_12;
          }
          *(_BYTE *)(a1 + 17) = 1;
          *(_DWORD *)(a1 + 36) = *(_DWORD *)(32LL * v2 + v8 + 24);
        }
LABEL_12:
        *(_BYTE *)(a1 + 16) = 1;
      }
    }
  }
  return (unsigned int)Instance;
}
