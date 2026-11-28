/*
 * XREFs of ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800247F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180024FB0 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800250AC (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThumbnailAdorner::ComputeBounds(CThumbnailAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  __int64 v3; // rbx
  int (*v7)(CDropShadowAdorner *__hidden, struct tagRECT *, struct tagRECT *); // r14
  int v8; // eax
  int v9; // r14d
  __int64 v10; // r15
  __int64 v11; // r15

  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    v7 = *(int (**)(CDropShadowAdorner *__hidden, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v3 + 24LL);
    if ( v7 == CDropShadowAdorner::ComputeBounds )
      v8 = CDropShadowAdorner::ComputeBounds(*((CDropShadowAdorner **)this + 6), a2, a3);
    else
      v8 = ((__int64 (__fastcall *)(_QWORD, struct tagRECT *, struct tagRECT *))v7)(*((_QWORD *)this + 6), a2, a3);
    v9 = v8;
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v9 = 0;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 12) = *a3;
    *(struct tagRECT *)((char *)this + 28) = *a2;
  }
  if ( v9 >= 0 )
  {
    v10 = *((_QWORD *)this + 7);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v10 + 24LL))(
        *((_QWORD *)this + 7),
        a2,
        a3);
    v11 = *((_QWORD *)this + 8);
    if ( v11 )
      (*(void (__fastcall **)(_QWORD, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v11 + 24LL))(
        *((_QWORD *)this + 8),
        a2,
        a3);
  }
  return (unsigned int)v9;
}
