/*
 * XREFs of ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1803AF3B0
 * Callers:
 *     ?Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1803AF4E0 (-Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DSA_GetItem @ 0x180077030 (DSA_GetItem.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x180145C70 (-Release@CACLMulti@@UEAAKXZ.c)
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180145CA0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti_Create(struct IEnumString **a1, struct CACLMulti *a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  unsigned int v6; // edx
  _QWORD *v7; // rbx
  int *v8; // rax
  int v9; // r15d
  int v10; // esi
  __int64 (__fastcall ***pitem)(CACLMRU *__hidden, const struct _GUID *, void **); // [rsp+20h] [rbp-58h] BYREF

  *a1 = 0LL;
  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = &CACLMulti::`vftable'{for `IEnumACString'};
    v5[1] = &CACLMulti::`vftable'{for `IObjMgr'};
    v5[2] = &CACLMulti::`vftable'{for `IACList'};
    v5[3] = &CACLMulti::`vftable'{for `ISetCancelObject'};
    v5[4] = &CACLMulti::`vftable'{for `IPersistFolder'};
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = (int *)*((_QWORD *)a2 + 6);
    if ( !v8 )
      goto LABEL_14;
    v9 = *v8;
    v4 = 0;
    v10 = 0;
    for ( v7[6] = g_pfn_DSA_Create(32, 8);
          v10 < v9;
          v4 = DSA_GetItem(*((HDSA *)a2 + 6), v10++, &pitem)
             ? CACLMulti::Append((CACLMulti *)(v7 + 1), pitem)
             : -2147467259 )
    {
      if ( v4 )
        break;
    }
    *((_DWORD *)v7 + 11) = *((_DWORD *)a2 + 11);
    if ( v4 >= 0 )
      *a1 = (struct IEnumString *)v7;
    else
LABEL_14:
      CACLMulti::Release((CACLMulti *)v7, v6);
  }
  return (unsigned int)v4;
}
