/*
 * XREFs of ??_GCSimpleItemResourcesEnum@CSimpleItemResources@@UEAAPEAXI@Z @ 0x1802BF6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSimpleItemResources::CSimpleItemResourcesEnum *__fastcall CSimpleItemResources::CSimpleItemResourcesEnum::`scalar deleting destructor'(
        CSimpleItemResources::CSimpleItemResourcesEnum *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
