/*
 * XREFs of ?OnGetItemCategory@CSizeCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18020A360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSizeCategorizer::OnGetItemCategory(
        CSizeCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v6; // rbx
  ULONGLONG v7; // rdx
  const unsigned __int16 *v8; // rcx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF

  a4->lVal = -10;
  a4->vt = 19;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(struct ICategorizableItem *, char *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         (char *)this + 24,
         &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      a4->lVal = 12320;
      v7 = PropVariantToUInt64WithDefault(&propvarIn, 0LL);
      if ( v7 )
      {
        v8 = (const unsigned __int16 *)&unk_180576C40;
        if ( !*((_DWORD *)this + 38) )
          v8 = &word_180576BF0;
        while ( a4->lVal == 12320 && v6 < 40 )
        {
          if ( v7 < *(_QWORD *)&v8[v6] )
            a4->lVal = *(_DWORD *)&v8[v6 + 4];
          v6 += 8LL;
        }
        if ( a4->lVal == 12320 )
          a4->lVal = *((_DWORD *)this + 38) != 0 ? 12335 : 12326;
      }
    }
    PropVariantClear(&propvarIn);
  }
  return 0LL;
}
