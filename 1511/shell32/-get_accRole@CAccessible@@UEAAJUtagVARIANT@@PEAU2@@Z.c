/*
 * XREFs of ?get_accRole@CAccessible@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x18054F840
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAccessible::get_accRole(CAccessible *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  __int128 v3; // xmm0
  IRecordInfo *pRecInfo; // xmm2_8
  __int64 *v7; // rdi
  __int64 v8; // rax
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  IRecordInfo *v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+54h] [rbp-1Ch] BYREF
  _BYTE v13[4]; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v14[4]; // [rsp+5Ch] [rbp-14h] BYREF

  v3 = *(_OWORD *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  a3->vt = 3;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v7 = (__int64 *)*((_QWORD *)this + 5);
      if ( v7 )
      {
        v8 = *v7;
        v9 = v3;
        v10 = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, __int128 *, struct tagVARIANT *))(v8 + 104))(v7, &v9, a3);
      }
      break;
    case 2:
      (*(void (__fastcall **)(_QWORD, int *, _BYTE *, _BYTE *, int *))(**((_QWORD **)this + 11) + 56LL))(
        *((_QWORD *)this + 11),
        &v11,
        v14,
        v13,
        &v12);
      if ( v12 )
        a3->lVal = 22;
      else
        a3->lVal = v11 != 0 ? 11 : 2;
      return 0LL;
    case 4:
      a3->lVal = 12;
      return 0LL;
  }
  return 2147614723LL;
}
