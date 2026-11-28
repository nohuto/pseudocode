/*
 * XREFs of ?Next@CStandardEnum@@UEAAJKPEAXPEAK@Z @ 0x1804FB040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStandardEnum::Next(CStandardEnum *this, unsigned int a2, char *a3, unsigned int *a4)
{
  CStandardEnum *v4; // rdi
  unsigned int v5; // ebx
  unsigned int v9; // esi
  __int64 i; // r15

  v4 = this;
  v5 = 0;
  LODWORD(this) = *((_DWORD *)this + 8);
  v9 = 0;
  for ( i = *((_QWORD *)v4 + 6) + *((_DWORD *)v4 + 9) * (int)this; v9 < a2; i += (__int64)this )
  {
    if ( *((_DWORD *)v4 + 9) >= *((_DWORD *)v4 + 7) )
      break;
    (*((void (__fastcall **)(char *, __int64, _QWORD))v4 + 8))(a3, i, (unsigned int)this);
    this = (CStandardEnum *)*((int *)v4 + 8);
    ++v9;
    ++*((_DWORD *)v4 + 9);
    a3 = &a3[(_QWORD)this];
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v5) = v9 < a2;
  return v5;
}
