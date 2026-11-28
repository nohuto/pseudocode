/*
 * XREFs of EQoSpPolicyParseVersion @ 0x1C020BA58
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C020C240 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x1C015A0A4 (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseVersion(__int64 a1, _BYTE *a2, unsigned int a3)
{
  PDEVICE_OBJECT v4; // r8
  unsigned __int16 v5; // dx
  char v6; // dl
  unsigned int v7; // r8d
  char v8; // r9
  unsigned int v9; // edi
  _BYTE *v10; // rbx
  __int64 v11; // r11
  _BYTE *v12; // r10
  __int64 result; // rax

  if ( ((a3 - 8) & 0xFFFFFFFD) != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 63;
    goto LABEL_38;
  }
  v6 = 0;
  if ( *(_WORD *)&a2[2 * ((unsigned __int64)a3 >> 1) - 2] )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 64;
    goto LABEL_38;
  }
  v7 = (a3 >> 1) - 1;
  if ( v7 - 3 <= 1 )
  {
    if ( *(_WORD *)&a2[2 * (v7 != 3) + 2] != 46 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v5 = 65;
LABEL_38:
      WPP_SF_lS(*((_QWORD *)v4 + 3), v5, (__int64)v4, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
      return 3221225485LL;
    }
    v8 = 0;
    v9 = 0;
    v10 = a2;
    while ( (unsigned __int16)(*(_WORD *)v10 - 48) <= 9u )
    {
      ++v9;
      v8 = *v10 + 10 * v8 - 48;
      v10 += 2;
      if ( v9 >= (unsigned int)(v7 != 3) + 1 )
      {
        if ( v8 )
        {
          v11 = (unsigned int)(v7 != 3) + 2;
          if ( (unsigned int)v11 >= v7 )
          {
LABEL_29:
            *(_BYTE *)(a1 + 34) = v8;
            result = 0LL;
            *(_BYTE *)(a1 + 35) = v6;
            return result;
          }
          v12 = &a2[2 * v11];
          while ( (unsigned __int16)(*(_WORD *)v12 - 48) <= 9u )
          {
            LODWORD(v11) = v11 + 1;
            v6 = *v12 + 10 * v6 - 48;
            v12 += 2;
            if ( (unsigned int)v11 >= v7 )
              goto LABEL_29;
          }
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v5 = 68;
            goto LABEL_38;
          }
        }
        else
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v5 = 67;
            goto LABEL_38;
          }
        }
        return 3221225485LL;
      }
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v5 = 66;
      goto LABEL_38;
    }
  }
  return 3221225485LL;
}
