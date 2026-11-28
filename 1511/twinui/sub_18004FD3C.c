/*
 * XREFs of sub_18004FD3C @ 0x18004FD3C
 * Callers:
 *     sub_18004EAFC @ 0x18004EAFC (sub_18004EAFC.c)
 *     sub_18004FC10 @ 0x18004FC10 (sub_18004FC10.c)
 *     sub_18055EDB4 @ 0x18055EDB4 (sub_18055EDB4.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CoGetApartmentType @ 0x18014BAB2 (CoGetApartmentType.c)
 *     TlsSetValue @ 0x18014BB5E (TlsSetValue.c)
 *     TlsGetValue @ 0x18014BBAE (TlsGetValue.c)
 */

__int64 __fastcall sub_18004FD3C(DWORD dwTlsIndex, int *a2, volatile signed __int32 **a3)
{
  int v6; // ebp
  int v7; // edi
  LPVOID Value; // rax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  APTTYPE pAptType; // [rsp+58h] [rbp+10h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      goto LABEL_5;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_5:
  Value = TlsGetValue(dwTlsIndex);
  if ( !Value )
  {
    v10 = (volatile signed __int32 *)operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 6) = 0;
      *((_QWORD *)v10 + 4) = 0LL;
      *((_DWORD *)v10 + 10) = 0;
      *((_QWORD *)v10 + 2) = 0LL;
      *(_QWORD *)v10 = &off_1806585D0;
      *((_DWORD *)v10 + 2) = 1;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v7 = sub_180050A3C(v11, dwTlsIndex);
      if ( v7 >= 0 )
      {
        TlsSetValue(dwTlsIndex, (LPVOID)v11);
        *a3 = v11;
        _InterlockedIncrement(v11 + 2);
        v7 = 1;
      }
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        operator delete((void *)v11);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_20:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_8;
  }
  if ( !*((_DWORD *)Value + 10) )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_20;
  }
  v7 = 0;
  *a3 = (volatile signed __int32 *)Value;
  _InterlockedIncrement((volatile signed __int32 *)Value + 2);
LABEL_8:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
