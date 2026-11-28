/*
 * XREFs of ?GetEnrollmentsOfTypes@EEDBManager@@UEAAJ_KPEAPEAUIEnrollmentInfoEnumerator@@W4EnrollmentStateTag@@@Z @ 0x180260690
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Initialize@EnrollmentInfoEnumerator@@QEAAJPEAUIDatabaseManager@@W4EnrollmentStateTag@@1_K@Z @ 0x18026208C (-Initialize@EnrollmentInfoEnumerator@@QEAAJPEAUIDatabaseManager@@W4EnrollmentStateTag@@1_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EEDBManager::GetEnrollmentsOfTypes(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  int v10; // esi

  v8 = operator new(0x40uLL);
  v9 = v8;
  if ( v8 )
  {
    *v8 = &EnrollmentInfoEnumerator::`vftable'{for `IEnrollmentInfoEnumerator'};
    v8[1] = &EnrollmentInfoEnumerator::`vftable'{for `IAttachEnrollEngine'};
    *((_DWORD *)v8 + 4) = 0;
    v8[4] = 0LL;
    *((_DWORD *)v8 + 10) = 0;
    v8[6] = 0LL;
    *((_DWORD *)v8 + 14) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
  if ( a3 )
  {
    v10 = EnrollmentInfoEnumerator::Initialize(v9, a1, 5LL, a4, a2);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64))*v9)(
              v9,
              &GUID_7d8e0ca7_fc50_432d_b1e7_f9d1e129d3ad,
              a3);
  }
  else
  {
    v10 = -2147467261;
  }
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  return (unsigned int)v10;
}
