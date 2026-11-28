/*
 * XREFs of ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x180024F08
 * Callers:
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180024FB0 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     ?SnapIconSize96@@YAKK@Z @ 0x18002507C (-SnapIconSize96@@YAKK@Z.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x18002549C (-IndexForSize@@YAKKH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDropShadowAdorner::_SelectShadowTemplate(CDropShadowAdorner *this, unsigned int a2)
{
  unsigned int v3; // esi
  unsigned int v4; // eax
  unsigned int v5; // ebp
  __int64 (__fastcall **v7)(CDropShadowAdorner *, _QWORD); // rax
  __int64 v8; // rax
  int v9; // edx

  v3 = 1;
  v4 = SnapIconSize96(a2);
  v5 = 256;
  if ( v4 < 0x100 )
    v5 = v4;
  if ( v5 != *((_DWORD *)this + 24) )
  {
    DeleteObject(*((HGDIOBJ *)this + 10));
    v7 = *(__int64 (__fastcall ***)(CDropShadowAdorner *, _QWORD))this;
    v3 = 0;
    *((_QWORD *)this + 10) = 0LL;
    *((_DWORD *)this + 24) = v5;
    v8 = v7[6](this, v5);
    *((_QWORD *)this + 10) = v8;
    if ( v8 )
    {
      *(_OWORD *)((char *)this + 60) = *(_OWORD *)(*((_QWORD *)this + 6) + 16LL * IndexForSize(v5, v9));
    }
    else
    {
      v3 = -2147467259;
      *(_QWORD *)((char *)this + 60) = 0LL;
      *(_QWORD *)((char *)this + 68) = 0LL;
    }
  }
  return v3;
}
