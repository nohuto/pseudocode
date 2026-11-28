/*
 * XREFs of ?GetContentSize@CAppControlHost@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x18013E6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct tagSIZE __fastcall CAppControlHost::GetContentSize(
        CAppControlHost *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  BOOL *v4; // rsi
  __int64 v5; // rdi
  int v6; // ebp
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

  SecuritySet[0] = a3;
  *(_QWORD *)a2 = 0LL;
  v4 = SecuritySet;
  v5 = *((_QWORD *)this + 41);
  SecuritySet[1] = 0;
  v6 = (int)a4;
  if ( a3 == -1 )
    v4 = 0LL;
  (*(void (__fastcall **)(__int64, BOOL *, __int64))(*(_QWORD *)v5 + 48LL))(v5, v4, a2);
  if ( a3 != -1 && *(_DWORD *)a2 > a3 )
    *(_DWORD *)a2 = a3;
  if ( v6 != -1 && *(_DWORD *)(a2 + 4) > v6 )
    *(_DWORD *)(a2 + 4) = v6;
  return (struct tagSIZE)a2;
}
