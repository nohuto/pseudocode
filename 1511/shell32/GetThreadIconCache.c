/*
 * XREFs of GetThreadIconCache @ 0x1800A8A1C
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800EF638 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800EFDA4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800EFF20 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     CachedSTAObject_SetObject @ 0x1800A89AC (CachedSTAObject_SetObject.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800A8BB4 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     GetThreadFlags @ 0x1800A8DB0 (GetThreadFlags.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetThreadIconCache(__int64 a1, _QWORD *a2)
{
  HRESULT ThreadFlags; // esi
  unsigned int v4; // ecx
  int CachedSTAObject; // eax
  void *v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rsi
  IUnknown *v9; // rbx
  unsigned int *v10; // rax
  int v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+34h] [rbp-1Ch] BYREF
  void *lpMem; // [rsp+38h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-10h] BYREF

  v11 = 0;
  ThreadFlags = 1;
  v4 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *a2 = 0LL;
  if ( v4 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(v4, &v11, (struct CCachedSTAObject **)&lpMem);
    ThreadFlags = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      ThreadFlags = 1;
    }
    else
    {
      v6 = lpMem;
      if ( !CachedSTAObject )
      {
        *a2 = 0LL;
        v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)v6 + 4);
        if ( v7 )
          ThreadFlags = (**v7)(*((_QWORD *)v6 + 4), &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, a2);
        else
          ThreadFlags = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 2, 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(lpMem);
    }
  }
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v12);
    if ( ThreadFlags >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      ThreadFlags = CoCreateInstance(
                      &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                      0LL,
                      1u,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      (LPVOID *)SecuritySet);
      if ( ThreadFlags >= 0 )
      {
        if ( v12 != 1 && v11 )
        {
          v9 = *(IUnknown **)SecuritySet;
          v10 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v10, v9);
        }
        ThreadFlags = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))SecuritySet)(
                        *(_QWORD *)SecuritySet,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        a2);
      }
      if ( *(_QWORD *)SecuritySet )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)ThreadFlags;
}
