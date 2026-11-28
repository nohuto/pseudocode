/*
 * XREFs of ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180401BE8
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804018E4 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x180401204 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x18040142C (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeSpecialCases(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  _DWORD *v3; // r10
  int v5; // r8d
  unsigned int v6; // r11d
  CConfirmationInterrupt *v7; // rcx
  __int64 v8; // rax
  int ElevatedDescriptionResource; // eax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  int FileOpFromSTGOP; // eax
  _DWORD *v14; // rcx
  int v15; // edx
  __int64 v16; // rax

  v3 = &unk_1806B8658;
  v5 = -2147467259;
  v6 = 0;
  while ( v5 < 0 )
  {
    v7 = (CConfirmationInterrupt *)*((_QWORD *)v3 - 1);
    v8 = *(_QWORD *)v7 - *(_QWORD *)((char *)a2 + 12);
    if ( *(_QWORD *)v7 == *(_QWORD *)((char *)a2 + 12) )
      v8 = *((_QWORD *)v7 + 1) - *(_QWORD *)((char *)a2 + 20);
    if ( !v8 )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        *((_DWORD *)this + 9) = 13;
        ElevatedDescriptionResource = CConfirmationInterrupt::_GetElevatedDescriptionResource(v7, (enum STGOP *)a2);
        *((_DWORD *)this + 12) = 0;
        *((_DWORD *)this + 11) = ElevatedDescriptionResource;
      }
      else
      {
        *((_DWORD *)this + 9) = *v3;
        if ( *((_DWORD *)a2 + 1) == 2 )
          v10 = v3[1];
        else
          v10 = v3[2];
        *((_DWORD *)this + 11) = v10;
        *((_DWORD *)this + 12) = v3[3];
      }
      v5 = 0;
    }
    ++v6;
    v3 += 6;
    if ( v6 >= 6 )
    {
      if ( v5 < 0 )
      {
        v11 = *(_QWORD *)((char *)a2 + 12) - STCONFIRM_UNEXPECTED_ERROR;
        if ( !v11 )
          v11 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_UNEXPECTED_ERROR + 1);
        if ( !v11 )
          goto LABEL_21;
        v12 = *(_QWORD *)((char *)a2 + 12) - STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR;
        if ( !v12 )
          v12 = *(_QWORD *)((char *)a2 + 20);
        if ( !v12 )
        {
LABEL_21:
          FileOpFromSTGOP = _GetFileOpFromSTGOP((enum STGOP)*((_DWORD *)a2 + 1));
          *((_DWORD *)this + 9) = 28;
          v14 = &unk_18064B114;
          *((_DWORD *)this + 11) = (*((_DWORD *)a2 + 2) != 0 ? 17128 : 17120) + FileOpFromSTGOP;
          v15 = 0;
          do
          {
            if ( v5 >= 0 )
              break;
            if ( *((_DWORD *)a2 + 14) == *(v14 - 1) )
            {
              v5 = 0;
              *((_DWORD *)this + 9) = *v14;
              *((_DWORD *)this + 11) = v14[1];
              *((_DWORD *)this + 12) = v14[2];
              *((_DWORD *)this + 13) = *((_DWORD *)a2 + 14);
            }
            ++v15;
            v14 += 4;
          }
          while ( (unsigned __int64)v15 < 0x36 );
          v16 = *(_QWORD *)((char *)a2 + 12) - STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR;
          if ( !v16 )
            v16 = *(_QWORD *)((char *)a2 + 20);
          if ( !v16 )
            *((_DWORD *)this + 9) = 12;
          if ( v5 < 0 )
          {
            ShipAssert(2049LL, *((unsigned int *)a2 + 14));
            v5 = 0;
            *((_DWORD *)this + 13) = *((_DWORD *)a2 + 14);
            *((_DWORD *)this + 12) = 16;
          }
        }
      }
      return (unsigned int)v5;
    }
  }
  return (unsigned int)v5;
}
