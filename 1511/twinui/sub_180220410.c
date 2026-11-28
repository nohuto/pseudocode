/*
 * XREFs of sub_180220410 @ 0x180220410
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180220410(__int64 a1)
{
  HRESULT v2; // ebx
  const WCHAR *v3; // rcx
  HRESULT v4; // eax
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *(const WCHAR **)(a1 + 344);
  if ( v3 )
  {
    if ( !StrCmpW(v3, L"MSPromptEachTime") )
    {
      *(_DWORD *)(a1 + 328) |= 8u;
      *(_DWORD *)(a1 + 396) = 1;
LABEL_5:
      CoTaskMemFree(*(LPVOID *)(a1 + 344));
      *(_QWORD *)(a1 + 344) = 0LL;
      return (unsigned int)v2;
    }
    if ( (*(_BYTE *)(a1 + 328) & 1) != 0 )
      goto LABEL_5;
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v2 = CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB758, &ppv);
    if ( v2 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 232LL))(
             ppv,
             *(_QWORD *)(a1 + 344),
             *(_QWORD *)(a1 + 336),
             *(unsigned int *)(a1 + 352));
      v2 = v4;
      if ( v4
        && (v4 == 1
         || (v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(_QWORD *)(a1 + 344)), v2 < 0)) )
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 344));
        *(_QWORD *)(a1 + 344) = 0LL;
      }
      else
      {
        *(_DWORD *)(a1 + 332) = 1;
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}
