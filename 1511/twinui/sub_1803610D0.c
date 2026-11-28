/*
 * XREFs of sub_1803610D0 @ 0x1803610D0
 * Callers:
 *     sub_180361260 @ 0x180361260 (sub_180361260.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18036119C @ 0x18036119C (sub_18036119C.c)
 */

__int64 __fastcall sub_1803610D0(__int64 a1)
{
  int ApplicationLanguages; // ebx
  _WORD *v3; // rax
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  ApplicationLanguages = sub_18036119C();
  if ( ApplicationLanguages >= 0 )
  {
    v3 = *(_WORD **)(a1 + 128);
    if ( !v3 || !*v3 )
      ApplicationLanguages = -2147467259;
    if ( ApplicationLanguages >= 0 )
    {
      ApplicationLanguages = GetApplicationLanguages(*(_QWORD *)(a1 + 128), 0LL, &string);
      if ( ApplicationLanguages >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v5 = StringRawBuffer;
        if ( StringRawBuffer && *StringRawBuffer )
        {
          v6 = (_QWORD *)(a1 + 176);
          sub_1800C57DC((__int64)v6);
          v9 = -1LL;
          v6[1] = -1LL;
          v6[2] = -1LL;
          do
            ++v9;
          while ( v5[v9] );
          ApplicationLanguages = sub_1800B2050(v8, v7, v5, v9, v11, v6);
        }
        else
        {
          ApplicationLanguages = -2147467259;
        }
        WindowsDeleteString(string);
      }
    }
  }
  return (unsigned int)ApplicationLanguages;
}
