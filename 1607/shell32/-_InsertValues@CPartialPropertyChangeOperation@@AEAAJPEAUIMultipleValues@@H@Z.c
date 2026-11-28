/*
 * XREFs of ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x18035FEA8
 * Callers:
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18035B660 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z @ 0x18035EB18 (-_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::_InsertValues(
        CPartialPropertyChangeOperation *this,
        struct IMultipleValues *a2,
        int a3)
{
  unsigned int v3; // r15d
  __int64 v5; // rcx
  int v8; // esi
  unsigned int v9; // edi
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  int v15; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v16[4]; // [rsp+24h] [rbp-2Ch] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  v3 = 0;
  v5 = *((_QWORD *)this + 3);
  v15 = 0;
  v8 = 0;
  v9 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v17);
  while ( v10 >= 0 && (int)v3 < v17 )
  {
    v11 = *((_QWORD *)this + 3);
    memset(&pvar, 0, sizeof(pvar));
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v11 + 88LL))(v11, v3, &pvar);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 3) + 104LL))(
              *((_QWORD *)this + 3),
              v3,
              v16);
      if ( v10 >= 0 && (v16[0] & 4) == 0 )
      {
        v12 = *(_QWORD *)a2;
        if ( (v16[0] & 2) != 0 )
        {
          if ( v8 )
            v13 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *))(v12 + 72))(a2, &pvar);
          else
            v13 = (*(__int64 (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(v12 + 64))(a2, v9, &pvar);
          v10 = v13;
          v15 = ++v9;
          ++a3;
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *, _QWORD))(v12 + 56))(a2, &pvar, 0LL);
          if ( !v10 && !v8 )
          {
            _FindNextIndex(v9, a2, *((struct IMultipleValues **)this + 3), (unsigned int *)&v15);
            v9 = v15;
            if ( v15 == a3 )
              v8 = v10 + 1;
          }
        }
      }
      PropVariantClear(&pvar);
    }
    ++v3;
  }
  return (unsigned int)v10;
}
