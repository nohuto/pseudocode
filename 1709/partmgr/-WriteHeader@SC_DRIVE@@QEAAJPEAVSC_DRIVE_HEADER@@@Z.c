/*
 * XREFs of ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0008D9C
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0006854 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C0009094 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C0009B80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DRIVE::WriteHeader(SC_DRIVE *this, struct SC_DRIVE_HEADER *a2)
{
  __int64 v2; // rsi
  unsigned int v4; // r14d
  __int64 v6; // r15
  unsigned __int8 *v7; // rax
  unsigned int v8; // r8d
  unsigned __int8 *v9; // rbp
  int v10; // esi
  unsigned __int8 *v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 41);
  v4 = *((_DWORD *)this + 42);
  v6 = v2 + 536866816;
  v7 = (unsigned __int8 *)SC_ENV::Allocate(v4);
  v9 = v7;
  if ( v7 )
  {
    v12 = v7;
    SC_DRIVE_HEADER::Format(a2, &v12, v8);
    v10 = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, _QWORD, unsigned __int8 *))(*(_QWORD *)this + 64LL))(
            this,
            v2,
            v4,
            v9);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, _QWORD, unsigned __int8 *))(*(_QWORD *)this + 64LL))(
              this,
              v6,
              v4,
              v9);
      if ( v10 >= 0 )
      {
        *(_OWORD *)((char *)this + 344) = *(_OWORD *)a2;
        *(_OWORD *)((char *)this + 360) = *((_OWORD *)a2 + 1);
        *(_OWORD *)((char *)this + 376) = *((_OWORD *)a2 + 2);
        *(_OWORD *)((char *)this + 392) = *((_OWORD *)a2 + 3);
        *((_QWORD *)this + 51) = *((_QWORD *)a2 + 8);
      }
    }
    ExFreePoolWithTag(v9, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
