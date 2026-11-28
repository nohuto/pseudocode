/*
 * XREFs of ?DoGetValueAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800570F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSoundSentrySetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  _DWORD *v2; // rcx
  unsigned int v3; // eax
  int pvParam; // [rsp+20h] [rbp-48h] BYREF
  char v5; // [rsp+24h] [rbp-44h]
  int v6; // [rsp+40h] [rbp-28h]

  pvParam = 56;
  if ( SystemParametersInfoW(0x40u, 0x38u, &pvParam, 0) && (v5 & 1) != 0 )
  {
    v2 = &unk_180326DD8;
    v3 = 0;
    while ( *v2 != v6 )
    {
      ++v3;
      v2 += 4;
      if ( v3 >= 4 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v3 = 0;
  }
  *((_DWORD *)this + 52) = v3;
}
