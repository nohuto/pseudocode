/*
 * XREFs of ?_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z @ 0x18052ED20
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x18052CAC0 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateBadgeSize(
        CLockScreenApplicationManagerBase *this,
        int a2,
        struct IWICBitmapSource *a3)
{
  __int64 result; // rax
  unsigned int v5; // edx
  CLockScreenApplicationManagerBase *v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = this;
  result = ((__int64 (__fastcall *)(struct IWICBitmapSource *, CLockScreenApplicationManagerBase **, int *))a3->lpVtbl->GetSize)(
             a3,
             &v6,
             &v7);
  if ( (int)result >= 0 )
  {
    v5 = 24 * a2 / 0x64u;
    if ( v5 == (_DWORD)v6 && v5 == v7 )
      return 0LL;
    else
      return 2147942487LL;
  }
  return result;
}
