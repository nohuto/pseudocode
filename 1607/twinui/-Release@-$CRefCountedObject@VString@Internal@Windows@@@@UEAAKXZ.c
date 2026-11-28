/*
 * XREFs of ?Release@?$CRefCountedObject@VString@Internal@Windows@@@@UEAAKXZ @ 0x180406900
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::String>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    Windows::Internal::String::~String((HSTRING *)(a1 + 8));
    operator delete((void *)a1);
  }
  return v2;
}
