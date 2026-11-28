/*
 * XREFs of ?GetCapacity@CShellDriveProps@@UEAAJPEA_K0@Z @ 0x1802C75A0
 * Callers:
 *     <none>
 * Callees:
 *     GetUInt64Property @ 0x18055FE90 (GetUInt64Property.c)
 */

__int64 __fastcall CShellDriveProps::GetCapacity(CShellDriveProps *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned int v5; // ebx

  v5 = -2147467259;
  if ( !(unsigned int)GetUInt64Property(*((_QWORD *)this + 2), *((_QWORD *)this + 3), &PKEY_FreeSpace, a2)
    && !(unsigned int)GetUInt64Property(*((_QWORD *)this + 2), *((_QWORD *)this + 3), &PKEY_Capacity, a3) )
  {
    return 0;
  }
  return v5;
}
