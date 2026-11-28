/*
 * XREFs of ??1CViewSlider@@UEAA@XZ @ 0x1803C69AC
 * Callers:
 *     ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1803C6B20 (--_GCViewSlider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CViewSlider::~CViewSlider(CViewSlider *this)
{
  __int64 *v1; // r14
  __int64 v3; // rsi
  void *v4; // rcx
  HIMAGELIST *v5; // rbx
  __int64 v6; // rsi
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = (__int64 *)((char *)this + 272);
  v3 = *((_QWORD *)this + 34);
  *(_QWORD *)this = &CViewSlider::`vftable';
  if ( v3 )
  {
    v7 = PROPID_ACC_VALUEMAP;
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, int))(*(_QWORD *)v3 + 72LL))(
      v3,
      *((_QWORD *)this + 7),
      4294967292LL,
      0LL,
      &v7,
      1);
    SafeRelease<IShellFolder3>(v1);
  }
  v4 = (void *)*((_QWORD *)this + 24);
  if ( v4 )
    CloseThemeData(v4);
  v5 = (HIMAGELIST *)((char *)this + 128);
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      ImageList_Destroy(*v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  SafeRelease<IShellFolder3>((__int64 *)this + 2);
}
