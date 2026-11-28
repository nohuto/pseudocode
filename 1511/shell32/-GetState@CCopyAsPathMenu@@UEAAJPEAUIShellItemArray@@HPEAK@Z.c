/*
 * XREFs of ?GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804B5C00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x1804B71A8 (-_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ.c)
 */

__int64 __fastcall CCopyAsPathMenu::GetState(
        CCopyAsPathMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v4; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 1;
  if ( a2 )
  {
    if ( !CCopyAsPathMenu::_IsNavigatedToRecycleBin((CCopyAsPathMenu *)((char *)this - 32)) )
    {
      v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64, int *))a2->lpVtbl->GetAttributes)(
             a2,
             1LL,
             0x40000000LL,
             &v8);
      if ( v4 >= 0 && (v8 & 0x40000000) != 0 )
        *a4 = 0;
    }
  }
  return (unsigned int)v4;
}
