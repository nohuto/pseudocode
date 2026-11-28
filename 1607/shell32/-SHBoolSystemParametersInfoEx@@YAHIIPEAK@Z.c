/*
 * XREFs of ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z @ 0x1802CB4B4
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1802CBD74 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall SHBoolSystemParametersInfoEx(UINT uiAction, __int64 a2, unsigned int *a3)
{
  UINT v5; // ecx
  unsigned int *v6; // r8
  int result; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v8 = 0LL;
  v6 = 0LL;
  if ( (uiAction & 0x3000) != 0 )
  {
    if ( (uiAction & 1) != 0 )
    {
      v6 = (unsigned int *)(int)*a3;
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  if ( uiAction != 37 )
  {
    if ( uiAction == 38 )
    {
LABEL_12:
      v6 = a3;
      goto LABEL_14;
    }
    if ( uiAction <= 0x47 )
      return 87;
    if ( uiAction <= 0x49 )
    {
      v6 = (unsigned int *)&v8;
      v5 = 8;
      LODWORD(v8) = 8;
      HIDWORD(v8) = *a3;
      goto LABEL_14;
    }
    if ( uiAction == 74 )
      goto LABEL_12;
    if ( uiAction != 75 )
      return 87;
  }
  v5 = *a3;
LABEL_14:
  result = SystemParametersInfoW(uiAction, v5, v6, 1u);
  if ( uiAction == 72 )
    *a3 = HIDWORD(v8);
  return result;
}
