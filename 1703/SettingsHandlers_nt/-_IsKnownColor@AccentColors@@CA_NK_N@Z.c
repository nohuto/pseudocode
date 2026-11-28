/*
 * XREFs of ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x18027DCA0
 * Callers:
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x18027D768 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18027CB88 (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18027CC24 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 */

char __fastcall AccentColors::_IsKnownColor(int a1, char a2)
{
  int v2; // ebx
  int v4; // ecx
  unsigned int *v5; // rdx
  int ColorChoices; // eax
  int v8; // edi
  unsigned int *i; // rcx
  int v10; // [rsp+20h] [rbp-108h] BYREF
  unsigned int v11[10]; // [rsp+28h] [rbp-100h] BYREF
  unsigned int v12[48]; // [rsp+50h] [rbp-D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v2 = 0;
  if ( !a2 )
  {
    v10 = 48;
    if ( (int)AccentColors::GetColorChoices(&v10, v12) >= 0 )
    {
      v4 = 0;
      if ( v10 > 0 )
      {
        v5 = v12;
        while ( (a1 & 0xFFFFFF) != (*v5 & 0xFFFFFF) )
        {
          ++v4;
          ++v5;
          if ( v4 >= v10 )
            goto LABEL_7;
        }
        return 1;
      }
    }
  }
LABEL_7:
  v10 = 8;
  ColorChoices = OEMAccentColors::GetColorChoices(&v10, v11);
  if ( ColorChoices < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x164,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)ColorChoices);
    return 1;
  }
  if ( v10 > 0 )
  {
    v8 = a1 & 0xFFFFFF;
    for ( i = v11; v8 != (*i & 0xFFFFFF); ++i )
    {
      if ( ++v2 >= v10 )
        return 0;
    }
    return 1;
  }
  return 0;
}
