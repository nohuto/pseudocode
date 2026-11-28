/*
 * XREFs of sub_1803C286C @ 0x1803C286C
 * Callers:
 *     sub_1803C2480 @ 0x1803C2480 (sub_1803C2480.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_1803C2ACC @ 0x1803C2ACC (sub_1803C2ACC.c)
 */

__int64 __fastcall sub_1803C286C(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rdi
  int v6; // esi
  int v7; // r14d
  __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY pkey; // [rsp+48h] [rbp-B8h] BYREF
  PROPERTYKEY propkey; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszString[64]; // [rsp+80h] [rbp-80h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = *a1;
  pvar.vt = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v5 + 104LL))(v5, &unk_18063D318, &pvar);
  if ( v6 >= 0 )
  {
    if ( pvar.vt < 2u )
    {
      v6 = 1;
    }
    else
    {
      v15 = 0LL;
      v6 = PROPSYS_416(&unk_1806C43B0, &v15);
      if ( v6 >= 0 )
      {
        v7 = 0;
        if ( pvar.lVal )
        {
          v6 = 1;
          while ( 1 )
          {
            v8 = *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7];
            v9 = -1LL;
            do
              ++v9;
            while ( *(_WORD *)(v8 + 2 * v9) );
            if ( v9 > 0x27 )
            {
              sub_18004C07C(pszString, 59LL, v8);
              pszString[38] = 32;
              if ( PSPropertyKeyFromString(pszString, &pkey) >= 0 )
                break;
            }
LABEL_18:
            if ( (unsigned int)++v7 >= pvar.lVal )
              goto LABEL_21;
          }
          v10 = 0LL;
          while ( !(unsigned int)sub_1802CCBAC(*(__int64 *)((char *)&off_18075D868 + v10), (__int64)&pkey) )
          {
            v10 = v12 + 8;
            if ( v10 >= 0x18 )
            {
              if ( (int)sub_1803C2ACC(v11, &pkey, &propkey) >= 0
                && !(unsigned int)sub_1802CCBAC((__int64)&propkey, (__int64)&xmmword_18063D3F0) )
              {
                ppv = 0LL;
                if ( PSGetPropertyDescription(&propkey, &stru_1806C3FD0, &ppv) >= 0 )
                  (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v15 + 48LL))(v15, ppv);
                sub_180008184((__int64 *)&ppv);
              }
              goto LABEL_18;
            }
          }
        }
      }
      if ( !v6 )
      {
LABEL_21:
        v6 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v15)(v15, &unk_1806B59F8, a2);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v15)(v15, &stru_180622248, a3);
      }
      v13 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
