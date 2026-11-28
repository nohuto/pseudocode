/*
 * XREFs of WideStrToUrlEncode @ 0x1804FC460
 * Callers:
 *     UrlEncode @ 0x1804FC3FC (UrlEncode.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18051A100 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, _BYTE *a2, int a3)
{
  int v6; // ebp
  void *v7; // rcx
  int v8; // edi
  LPSTR v9; // rbp
  unsigned __int64 v10; // rax
  LPSTR v11; // rcx
  __int64 v12; // rdx
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v6 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v8 = CTLocalAllocPolicy::Alloc(v7, 64, v6, (void **)&lpMultiByteStr);
  if ( v8 >= 0 )
  {
    cbMultiByte = v6;
    v9 = lpMultiByteStr;
    LODWORD(v10) = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
    if ( (int)v10 <= 0 )
    {
      v8 = -2147467259;
    }
    else
    {
      v11 = v9;
      while ( *v11 )
      {
        LOBYTE(v10) = *v11 - 32;
        if ( (unsigned __int8)v10 <= 0x3Au && (v12 = 0x7FFFFFE03FF0001LL, _bittest64(&v12, v10))
          || (unsigned __int8)(*v11 - 97) <= 0x19u )
        {
          v10 = (unsigned __int8)*v11;
          if ( *v11 == 32 )
            v10 = 43LL;
          *a2++ = v10;
          --a3;
        }
        else
        {
          if ( (unsigned __int64)a3 < 4 )
          {
            v8 = -2147467259;
            break;
          }
          *a2 = 37;
          a2[1] = a0123456789abcd_1[(unsigned __int64)(unsigned __int8)*v11 >> 4];
          v10 = *v11 & 0xF;
          a2[2] = a0123456789abcd_1[v10];
          a2 += 3;
          a3 -= 3;
        }
        ++v11;
        if ( a3 <= 1 )
          break;
      }
      *a2 = 0;
    }
    LocalFree(v9);
  }
  return (unsigned int)v8;
}
