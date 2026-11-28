/*
 * XREFs of ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1802D1F88
 * Callers:
 *     _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::operator() @ 0x1802CB97C (_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--operator().c)
 * Callees:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1802D7274 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1802D776C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1802D93BC (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Storage::IStorageFolder *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  int v8; // eax

  result = CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 16) = 0;
    v8 = CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(this, a2, a3);
    if ( v8 < 0 && !*((_DWORD *)this + 16) )
      *((_DWORD *)this + 16) = 6;
    CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, 0LL, v8);
    return 0LL;
  }
  return result;
}
