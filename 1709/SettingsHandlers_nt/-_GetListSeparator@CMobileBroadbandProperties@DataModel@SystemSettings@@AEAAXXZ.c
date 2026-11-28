/*
 * XREFs of ?_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A0C2C
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0CA4 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetListSeparator(WCHAR *this)
{
  _WORD *v1; // rdi
  int LocaleInfo; // eax

  v1 = this + 441;
  LocaleInfo = GetLocaleInfoEx(0LL, 0xCu, this + 441, 4);
  *((_DWORD *)this + 223) = LocaleInfo;
  if ( !LocaleInfo )
  {
    *v1 = 44;
    *((_DWORD *)this + 223) = 2;
  }
  this[*((_DWORD *)this + 223) + 440] = 32;
  this[*((int *)this + 223) + 441] = 0;
}
