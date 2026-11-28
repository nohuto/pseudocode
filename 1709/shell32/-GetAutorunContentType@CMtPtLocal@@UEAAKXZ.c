/*
 * XREFs of ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x1802E2240
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801AA050 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunContentType(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edi
  unsigned int *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v4 = v3[72];
    v5 = &unk_180581714;
    v6 = 8LL;
    v7 = 0;
    do
    {
      if ( (*(_DWORD *)(v4 + 56) & *(v5 - 1)) != 0 )
        v7 |= *v5;
      v5 += 2;
      --v6;
    }
    while ( v6 );
    if ( (*(_DWORD *)(v4 + 48) & 0x20000000) != 0 )
    {
      v7 |= 0x40u;
      return v7;
    }
    if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
      || (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v12, &v11) < 0 )
    {
      return v7;
    }
    v9 = dword_180581750;
    v10 = 0LL;
    while ( v11 != *v9 )
    {
      v10 = (unsigned int)(v10 + 1);
      v9 += 2;
      if ( (unsigned int)v10 >= 0xC )
        return v2;
    }
    return dword_180581750[2 * v10 + 1];
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 536LL))(v3) )
      v2 = 2;
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
      v2 |= 0x40u;
    return v2;
  }
}
