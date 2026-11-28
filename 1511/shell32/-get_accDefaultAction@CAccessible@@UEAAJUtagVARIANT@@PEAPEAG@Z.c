/*
 * XREFs of ?get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18054EC20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800AA50C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAccessible::get_accDefaultAction(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  __int128 v3; // xmm0
  IRecordInfo *pRecInfo; // xmm2_8
  UINT v7; // edx
  __int64 *v9; // rdi
  __int64 v10; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-268h] BYREF
  IRecordInfo *v12; // [rsp+30h] [rbp-258h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  v3 = *(_OWORD *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  *a3 = 0LL;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v9 = (__int64 *)*((_QWORD *)this + 5);
      if ( v9 )
      {
        v10 = *v9;
        *(_OWORD *)SecuritySet = v3;
        v12 = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, BOOL *, unsigned __int16 **))(v10 + 160))(v9, SecuritySet, a3);
      }
      break;
    case 2:
      v7 = 12851;
      goto LABEL_8;
    case 4:
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11)) )
      {
        Buffer[0] = 0;
        return SHSysAllocString(Buffer, a3);
      }
      v7 = ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
              *((_QWORD *)this + 13),
              *((unsigned int *)this + 31)) & 8) != 0
         ? 12850
         : 12852;
LABEL_8:
      LoadStringW(g_hinst, v7, Buffer, 260);
      return SHSysAllocString(Buffer, a3);
  }
  return 2147614723LL;
}
