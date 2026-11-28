/*
 * XREFs of ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180206CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     SetThreadpoolWait_0 @ 0x18000ED0C (SetThreadpoolWait_0.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x180207098 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 */

__int64 __fastcall CRegistryChangeListener::Exec(CRegistryChangeListener *this, const struct _GUID *a2, int a3)
{
  unsigned int v3; // edi
  __int64 v5; // rax

  v3 = 0;
  if ( *((_QWORD *)this + 7) )
  {
    if ( !a2 )
      return (unsigned int)-2147221248;
    v5 = 0x4B2FFA9E23F53115LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x4B2FFA9E23F53115LL )
      v5 = 0x971D0D7C43B93180uLL - *(_QWORD *)a2->Data4;
    if ( v5 || a3 )
    {
      return (unsigned int)-2147221248;
    }
    else
    {
      CRegistryChangeListener::_RestoreChangeCallback(this);
      SetThreadpoolWait_0(*((PTP_WAIT *)this + 5), *((HANDLE *)this + 3), 0LL);
      (*((void (__fastcall **)(_QWORD))this + 7))(*((_QWORD *)this + 9));
    }
  }
  return v3;
}
