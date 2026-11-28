/*
 * XREFs of ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x18008E850
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800D38F0 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800D3D0C (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdorner::ComputeBounds(CThumbnailAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  CDropShadowAdorner *v5; // rcx
  __int64 (*v7)(void); // rax
  int v8; // eax
  int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rcx

  v5 = (CDropShadowAdorner *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    v7 = *(__int64 (**)(void))(*(_QWORD *)v5 + 24LL);
    if ( (char *)v7 == (char *)CDropShadowAdorner::ComputeBounds )
      v8 = CDropShadowAdorner::ComputeBounds(v5, a2, a3);
    else
      v8 = v7();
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
      (*(void (__fastcall **)(__int64, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v10 + 24LL))(v10, a2, a3);
    v11 = *((_QWORD *)this + 8);
    if ( v11 )
      (*(void (__fastcall **)(__int64, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v11 + 24LL))(v11, a2, a3);
  }
  return (unsigned int)v9;
}
