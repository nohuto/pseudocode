/*
 * XREFs of Internal_EnumTimeFormats @ 0x180041DE0
 * Callers:
 *     EnumTimeFormatsEx @ 0x180041EA0 (EnumTimeFormatsEx.c)
 *     EnumTimeFormatsW @ 0x1800A61F0 (EnumTimeFormatsW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     EnumDateTime @ 0x180041988 (EnumDateTime.c)
 */

__int64 __fastcall Internal_EnumTimeFormats(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        _DWORD *a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // r10d
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  DWORD v12; // ecx

  v6 = a3;
  if ( !a2 || !a1 )
  {
    v12 = 87;
    goto LABEL_10;
  }
  if ( (a3 & 0xBFFFFFFD) != 0 )
  {
    v12 = 1004;
LABEL_10:
    SetLastError_0(v12);
    return 0LL;
  }
  if ( (a3 & 2) != 0 )
  {
    v6 = 0;
    v8 = 638;
    v9 = 1414;
    v10 = 280;
  }
  else
  {
    v8 = 476;
    v9 = 1576;
    v10 = 88;
  }
  return EnumDateTime(a1, v6, v10, 0, v9, v8, a2, 0, 0, a4, 0, a5, a6);
}
