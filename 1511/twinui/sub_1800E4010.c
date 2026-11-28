/*
 * XREFs of sub_1800E4010 @ 0x1800E4010
 * Callers:
 *     sub_1800E7420 @ 0x1800E7420 (sub_1800E7420.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4394 @ 0x1800E4394 (sub_1800E4394.c)
 */

__int64 __fastcall sub_1800E4010(__int64 a1, __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // di
  unsigned __int16 v4; // r15
  unsigned __int16 v7; // ax
  __int64 v8; // rdx
  HRESULT v9; // ebx
  WCHAR *v10; // rdx
  __int64 v11; // r9
  int v12; // ebx
  int v13; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LPCWCH lpString2; // [rsp+30h] [rbp-19h] BYREF
  __int64 v18; // [rsp+38h] [rbp-11h]
  __int64 v19; // [rsp+40h] [rbp-9h]
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-1h] BYREF
  PWSTR v21[3]; // [rsp+60h] [rbp+17h] BYREF
  PWSTR ppszOut[3]; // [rsp+78h] [rbp+2Fh] BYREF

  v3 = -1;
  HIBYTE(v4) = 0;
  ppszOut[1] = (PWSTR)-1LL;
  ppszOut[2] = (PWSTR)-1LL;
  ppszOut[0] = 0LL;
  if ( a2
    && (v7 = *a2, (unsigned __int16)*a2 >= 0x16u)
    && *(_DWORD *)(a2 + 3) == 1397772353
    && (v8 = (unsigned __int16)a2[5], v7 >= (unsigned __int64)(v8 + 22))
    && a2 != (__int16 *)-14LL
    && *(_DWORD *)(a2 + 7) == 3 )
  {
    v9 = -2147024809;
    memset(&ppropvar, 0, sizeof(ppropvar));
    if ( (_WORD)v8 )
    {
      if ( a2 != (__int16 *)-22LL )
      {
        v9 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v8, &rpkey, &ppropvar);
        if ( v9 >= 0 && !ppropvar.vt )
          v9 = -2147023288;
      }
    }
    if ( v9 >= 0 )
      v9 = PropVariantToStringAlloc(&ppropvar, ppszOut);
    PropVariantClear(&ppropvar);
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 >= 0 )
  {
    v21[1] = (PWSTR)-1LL;
    v10 = 0LL;
    v21[0] = 0LL;
    v21[2] = (PWSTR)-1LL;
    if ( a3
      && *a3 >= 0x16u
      && *(_DWORD *)(a3 + 3) == 1397772353
      && (v11 = a3[5], *a3 >= (unsigned __int64)(v11 + 22))
      && a3 != (unsigned __int16 *)-14LL
      && *(_DWORD *)(a3 + 7) == 3 )
    {
      v9 = -2147024809;
      memset(&ppropvar, 0, sizeof(ppropvar));
      if ( (_WORD)v11 )
      {
        if ( a3 != (unsigned __int16 *)-22LL )
        {
          v9 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a3 + 11), v11, &rpkey, &ppropvar);
          if ( v9 >= 0 && !ppropvar.vt )
            v9 = -2147023288;
        }
      }
      if ( v9 >= 0 )
        v9 = PropVariantToStringAlloc(&ppropvar, v21);
      PropVariantClear(&ppropvar);
      v10 = v21[0];
    }
    else
    {
      v9 = -2147024809;
    }
    if ( v9 >= 0 )
    {
      v12 = CompareStringOrdinal(ppszOut[0], -1, v10, -1, 1);
      if ( v12 == 2 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        sub_1800C57DC((__int64)&ppropvar);
        ppropvar.hVal.QuadPart = -1LL;
        ppropvar.bstrblobVal.pData = (BYTE *)-1LL;
        if ( (int)sub_1800E4394(v15, a2, &stru_1805F66C0, &ppropvar) >= 0 )
        {
          lpString2 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          sub_1800C57DC((__int64)&lpString2);
          v18 = -1LL;
          v19 = -1LL;
          if ( (int)sub_1800E4394(v16, a3, &stru_1805F66C0, &lpString2) >= 0 )
            v12 = CompareStringOrdinal(*(LPCWCH *)&ppropvar.vt, -1, lpString2, -1, 1);
          sub_1800C57DC((__int64)&lpString2);
        }
        sub_1800C57DC((__int64)&ppropvar);
      }
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( v13 >= 0 )
        {
          LOBYTE(v4) = v13 > 0;
          v3 = v4;
        }
        v9 = v3;
      }
      else
      {
        v9 = sub_1800B1F90();
      }
      v10 = v21[0];
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  if ( ppszOut[0] )
    CoTaskMemFree(ppszOut[0]);
  return (unsigned int)v9;
}
