/*
 * XREFs of ??$ExecuteReader@V_lambda_da611ae740584807a86dc97b0bfb0762_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_da611ae740584807a86dc97b0bfb0762_@@@Z @ 0x180020248
 * Callers:
 *     ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180020860 (-GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180099280 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_da611ae740584807a86dc97b0bfb0762_>(
        PSRWLOCK *this,
        __int64 a2)
{
  bool (__fastcall *Ptr)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rbx
  bool IsResourceReady; // al
  bool (__fastcall *v6)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rbx
  bool v7; // al
  signed int v8; // ebx

  Ptr = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)->Ptr;
  if ( Ptr == CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
    IsResourceReady = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
  else
    IsResourceReady = Ptr((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
  if ( !IsResourceReady
    || ((AcquireSRWLockShared(this[1]),
         v6 = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)->Ptr,
         v6 != CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady)
      ? (v7 = v6((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this))
      : (v7 = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this)),
        !v7
      ? (v8 = -2147024875)
      : (***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1140LL), v8 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0),
        ReleaseSRWLockShared(this[1]),
        v8 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v8 = ((__int64 (__fastcall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v8 >= 0) )
    {
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1140LL);
      v8 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0;
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return (unsigned int)v8;
}
