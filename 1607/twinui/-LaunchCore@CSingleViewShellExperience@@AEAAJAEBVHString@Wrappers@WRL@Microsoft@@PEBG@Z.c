/*
 * XREFs of ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180111A88
 * Callers:
 *     _lambda_6175e87fa178b2ae2c0b636abea7d3fd_::operator() @ 0x1800C97AC (_lambda_6175e87fa178b2ae2c0b636abea7d3fd_--operator().c)
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D5BC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 __fastcall CSingleViewShellExperience::LaunchCore(
        CSingleViewShellExperience *this,
        HSTRING *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  int v6; // edi
  const WCHAR *v7; // rsi
  PCWSTR StringRawBuffer; // rax
  int v9; // eax

  v3 = 0;
  v6 = 3;
  v7 = 0LL;
  if ( (*((_BYTE *)this + 156) & 2) != 0 )
  {
    v7 = L"ShellExperience";
    v6 = 2;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  v9 = ActivateApplicationForExperienceWithPropertySet(StringRawBuffer, a3, v7, 0LL, v6, (char *)this + 64);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v3;
}
