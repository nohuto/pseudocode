/*
 * XREFs of ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803DCC8C
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803DCA40 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x1802110F0 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeFromInterruptInfo(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  _DWORD *v3; // r11
  CConfirmationInterrupt *v4; // r10
  __int64 result; // rax
  unsigned int i; // edi
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  int ElevatedDescriptionResource; // eax
  int v10; // edx
  __int64 v11; // rcx

  v3 = &unk_18068F0B8;
  v4 = this;
  result = 2147500037LL;
  for ( i = 0; i < 0x34; ++i )
  {
    if ( (int)result >= 0 )
      break;
    v7 = (_QWORD *)*((_QWORD *)v3 - 1);
    v8 = *v7 - *(_QWORD *)((char *)a2 + 12);
    if ( *v7 == *(_QWORD *)((char *)a2 + 12) )
      v8 = v7[1] - *(_QWORD *)((char *)a2 + 20);
    if ( !v8 )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        *((_DWORD *)v4 + 9) = 13;
        ElevatedDescriptionResource = CConfirmationInterrupt::_GetElevatedDescriptionResource(0LL, (enum STGOP *)a2);
        *((_DWORD *)v4 + 12) = 0;
        *((_DWORD *)v4 + 11) = ElevatedDescriptionResource;
      }
      else
      {
        *((_DWORD *)v4 + 9) = *v3;
        *((_DWORD *)v4 + 11) = v3[1];
        *((_DWORD *)v4 + 12) = v3[2];
      }
      if ( (*(_BYTE *)a2 & 0x20) == 0 )
      {
        v10 = 0;
        v11 = 0LL;
        while ( *((_DWORD *)v4 + 9) != dword_18068EC98[2 * v11] )
        {
          ++v10;
          ++v11;
          if ( (unsigned __int64)v10 >= 5 )
            goto LABEL_15;
        }
        *((_DWORD *)v4 + 9) = dword_18068EC98[2 * v11 + 1];
      }
LABEL_15:
      result = 0LL;
    }
    v3 += 6;
  }
  return result;
}
