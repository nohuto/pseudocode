/*
 * XREFs of ?DragOver@CCDBurn@@UEAAJKU_POINTL@@PEAK@Z @ 0x18026C910
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCDBurn::DragOver(CCDBurn *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx

  v7 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v8 = *((_QWORD *)this + 79);
    if ( v8 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             a3,
             a4);
      *((_DWORD *)this + 160) = *a4;
    }
  }
  return v7;
}
