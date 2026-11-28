/*
 * XREFs of ?Show@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A1710
 * Callers:
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800A6BB0 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800AE640 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?Show@CVirtualDesktopItemElement@@UEAAXXZ @ 0x180432370 (-Show@CVirtualDesktopItemElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::Show(CMultitaskingViewElementBase *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  int (__fastcall **v4)(_QWORD *, _QWORD, CMultitaskingViewElementBase *, int *); // rbx
  unsigned int v5; // eax
  bool v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  if ( !*((_BYTE *)this + 64) )
  {
    v2 = (_QWORD *)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, char *))(*(_QWORD *)this + 384LL))(
                     this,
                     &v10);
    v3 = (_QWORD *)*v2;
    v4 = (int (__fastcall **)(_QWORD *, _QWORD, CMultitaskingViewElementBase *, int *))(*(_QWORD *)*v2 + 40LL);
    v5 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 400LL))(this);
    v6 = (*v4)(v3, v5, this, &v9) < 0 || (_BYTE)v9;
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v10);
    if ( v6 )
    {
      v8 = *((_QWORD *)this + 10);
      *((_BYTE *)this + 64) = 1;
      if ( v8 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v7, 0LL, 0LL);
    }
  }
}
