/*
 * XREFs of ?_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B4D38
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B4DB0 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetListSeparator(WCHAR *this)
{
  _WORD *v1; // rdi
  int LocaleInfo; // eax

  v1 = this + 433;
  LocaleInfo = GetLocaleInfoEx(0LL, 0xCu, this + 433, 4);
  *((_DWORD *)this + 219) = LocaleInfo;
  if ( !LocaleInfo )
  {
    *v1 = 44;
    *((_DWORD *)this + 219) = 2;
  }
  this[*((_DWORD *)this + 219) + 432] = 32;
  this[*((int *)this + 219) + 433] = 0;
}
