/*
 * XREFs of ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x18054E850
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x18054DA18 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x18054DBAC (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 */

int __fastcall CAccessible::accNavigate(LONG *this, unsigned int a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  struct tagVARIANT *v4; // rsi
  unsigned int v5; // r14d
  CAccessible *v6; // rbx
  __int128 v7; // xmm0
  IRecordInfo *v8; // xmm1_8
  __int64 v10; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v12)(__int64, _QWORD, struct tagVARIANT *, struct tagVARIANT *); // rbx
  struct tagVARIANT v13; // [rsp+20h] [rbp-40h] BYREF
  struct tagVARIANT v14; // [rsp+40h] [rbp-20h] BYREF

  v4 = a4;
  v5 = a2;
  v6 = (CAccessible *)this;
  switch ( ((unsigned int)this[32] >> 1) & 7 )
  {
    case 1u:
      v10 = *((_QWORD *)this + 5);
      if ( v10 )
      {
        pRecInfo = a3->pRecInfo;
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, struct tagVARIANT *, struct tagVARIANT *))(*(_QWORD *)v10
                                                                                                  + 184LL);
        *(_OWORD *)&v14.vt = *(_OWORD *)&a3->vt;
        v14.pRecInfo = pRecInfo;
        return v12(v10, a2, &v14, a4);
      }
      break;
    case 2u:
      v7 = *(_OWORD *)&a3->vt;
      v8 = a3->pRecInfo;
      goto LABEL_6;
    case 4u:
      CAccessible::_GetVariantFromChildIndex((CAccessible *)this, 0LL, this[28], &v13);
      v7 = *(_OWORD *)&v13.vt;
      a4 = v4;
      a2 = v5;
      v8 = v13.pRecInfo;
      this = (LONG *)v6;
LABEL_6:
      v14.pRecInfo = v8;
      *(_OWORD *)&v14.vt = v7;
      return CAccessible::_Navigate((CAccessible *)this, a2, &v14, a4);
  }
  return -2147352573;
}
