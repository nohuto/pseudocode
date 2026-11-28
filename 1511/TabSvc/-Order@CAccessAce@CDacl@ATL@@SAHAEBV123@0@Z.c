/*
 * XREFs of ?Order@CAccessAce@CDacl@ATL@@SAHAEBV123@0@Z @ 0x180003750
 * Callers:
 *     ?PrepareAcesForACL@CDacl@ATL@@EEBAXXZ @ 0x180003190 (-PrepareAcesForACL@CDacl@ATL@@EEBAXXZ.c)
 * Callees:
 *     ?IsObjectAce@CAce@CAcl@ATL@@UEBA_NXZ @ 0x180002740 (-IsObjectAce@CAce@CAcl@ATL@@UEBA_NXZ.c)
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 */

__int64 __fastcall ATL::CDacl::CAccessAce::Order(
        const struct ATL::CDacl::CAccessAce *this,
        const struct ATL::CDacl::CAccessAce *a2)
{
  char v4; // al
  bool (__fastcall *v5)(ATL::CAcl::CAce *); // rdi
  bool IsObjectAce; // al
  bool (__fastcall *v7)(ATL::CAcl::CAce *); // rdi
  bool v8; // al
  bool (__fastcall *v9)(ATL::CAcl::CAce *); // rbx
  __int64 result; // rax

  v4 = *((_BYTE *)this + 132) & 0x10;
  if ( v4 && (*((_BYTE *)a2 + 132) & 0x10) == 0 )
    return 0xFFFFFFFFLL;
  if ( !v4 && (*((_BYTE *)a2 + 132) & 0x10) != 0 )
    return 1LL;
  if ( *((_BYTE *)this + 144) )
  {
    if ( !*((_BYTE *)a2 + 144) )
      return 0xFFFFFFFFLL;
    goto LABEL_6;
  }
  if ( *((_BYTE *)a2 + 144) )
    return 1LL;
LABEL_6:
  v5 = *(bool (__fastcall **)(ATL::CAcl::CAce *))(*(_QWORD *)this + 32LL);
  if ( v5 == ATL::CAcl::CAce::IsObjectAce )
    IsObjectAce = ATL::CAcl::CAce::IsObjectAce(this);
  else
    IsObjectAce = v5(this);
  if ( IsObjectAce
    && !(*(unsigned __int8 (__fastcall **)(const struct ATL::CDacl::CAccessAce *))(*(_QWORD *)a2 + 32LL))(a2) )
  {
    return 0xFFFFFFFFLL;
  }
  v7 = *(bool (__fastcall **)(ATL::CAcl::CAce *))(*(_QWORD *)this + 32LL);
  if ( v7 == ATL::CAcl::CAce::IsObjectAce )
    v8 = ATL::CAcl::CAce::IsObjectAce(this);
  else
    v8 = v7(this);
  result = 0;
  if ( !v8 )
  {
    v9 = *(bool (__fastcall **)(ATL::CAcl::CAce *))(*(_QWORD *)a2 + 32LL);
    if ( v9 == ATL::CAcl::CAce::IsObjectAce ? ATL::CAcl::CAce::IsObjectAce(a2) : v9(a2) )
      return 1;
  }
  return result;
}
