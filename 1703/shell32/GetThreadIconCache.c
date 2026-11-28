/*
 * XREFs of GetThreadIconCache @ 0x18003740C
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180035F74 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180036738 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800368A0 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800A7DA8 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800A7FD0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetThreadIconCache(__int64 a1, _QWORD *a2)
{
  DWORD v3; // r14d
  HRESULT ThreadFlags; // ebx
  ULARGE_INTEGER *v5; // rsi
  int v6; // r15d
  ULARGE_INTEGER *Value; // rax
  __int64 (__fastcall ***QuadPart)(_QWORD, GUID *, _QWORD *); // rcx
  struct IUnknown *v10; // rbx
  unsigned int *v11; // rax
  ULARGE_INTEGER *v12; // rdi
  int v13; // [rsp+30h] [rbp-30h]
  struct IUnknown *ppv; // [rsp+38h] [rbp-28h] BYREF
  APTTYPE pAptType; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+44h] [rbp-1Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+48h] [rbp-18h] BYREF

  v13 = 0;
  v3 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *a2 = 0LL;
  ThreadFlags = 1;
  if ( v3 == -1 )
    goto LABEL_13;
  v13 = 0;
  v5 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    goto LABEL_32;
  v6 = 1;
  Value = (ULARGE_INTEGER *)TlsGetValue(v3);
  if ( !Value )
  {
    v12 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v12 )
    {
      v12[1].LowPart = 1;
      v12->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
      v12[3].LowPart = 0;
      v12[4].QuadPart = 0LL;
      v12[5].LowPart = 0;
      v12[2].QuadPart = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      v12[3].LowPart = v3;
      ThreadFlags = CoRegisterInitializeSpy((IInitializeSpy *)v12, v12 + 2);
      if ( ThreadFlags >= 0 )
      {
        v12[5].LowPart = 1;
        if ( !CCachedSTAObject::s_hmod )
          GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
      }
      if ( ThreadFlags >= 0 )
      {
        TlsSetValue(v3, v12);
        v5 = v12;
        _InterlockedIncrement((volatile signed __int32 *)&v12[1]);
        ThreadFlags = 1;
      }
      CCachedSTAObject::Release((CCachedSTAObject *)v12);
    }
    else
    {
      ThreadFlags = -2147024882;
    }
LABEL_31:
    if ( ThreadFlags >= 0 )
      goto LABEL_8;
LABEL_32:
    ThreadFlags = 1;
    goto LABEL_13;
  }
  if ( !Value[5].LowPart )
  {
    ThreadFlags = -2147467259;
    v13 = 0;
    v6 = 0;
    goto LABEL_31;
  }
  ThreadFlags = 0;
  v5 = Value;
  _InterlockedAdd((volatile signed __int32 *)&Value[1], 1u);
LABEL_8:
  v13 = v6;
  if ( !ThreadFlags )
  {
    *a2 = 0LL;
    QuadPart = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v5[4].QuadPart;
    if ( QuadPart )
      ThreadFlags = (**QuadPart)(QuadPart, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, a2);
    else
      ThreadFlags = 1;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v5[1], 0xFFFFFFFF) == 1 )
    CZeroInitNew::operator delete(v5);
LABEL_13:
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v16);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(
                      &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                      0LL,
                      1u,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      (LPVOID *)&ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( v16 != 1 && v13 )
        {
          v10 = ppv;
          v11 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v11, v10);
        }
        ThreadFlags = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))ppv->lpVtbl->QueryInterface)(
                        ppv,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        a2);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
  }
  return (unsigned int)ThreadFlags;
}
