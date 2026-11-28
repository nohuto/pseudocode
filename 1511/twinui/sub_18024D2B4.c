/*
 * XREFs of sub_18024D2B4 @ 0x18024D2B4
 * Callers:
 *     sub_18024B170 @ 0x18024B170 (sub_18024B170.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18014AE08 @ 0x18014AE08 (sub_18014AE08.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 *     sub_18024B5DC @ 0x18024B5DC (sub_18024B5DC.c)
 *     sub_18024B970 @ 0x18024B970 (sub_18024B970.c)
 *     sub_18024C948 @ 0x18024C948 (sub_18024C948.c)
 *     sub_18024DDE4 @ 0x18024DDE4 (sub_18024DDE4.c)
 */

__int64 __fastcall sub_18024D2B4(IStream *pstm, _QWORD *a2, RTL_SRWLOCK *a3, char a4)
{
  signed int v4; // edi
  char v5; // r14
  unsigned __int64 v9; // rbx
  ULONG v10; // edi
  ULONG v11; // esi
  void *v12; // rax
  void *v13; // rbx
  char v15; // [rsp+30h] [rbp-D0h]
  ULONG cb; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-C8h]
  CHAR pv[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR WideCharStr[256]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0;
  v17 = a2;
  v5 = 0;
  while ( !v5 )
  {
    if ( sub_18024C948(pstm, &cb) >= 0 )
    {
      v9 = cb;
      v5 = 0;
      v4 = cb >= 0x100 ? 0x80004005 : 0;
      if ( cb >= 0x100 )
        return (unsigned int)v4;
      v4 = IStream_Read(pstm, pv, cb);
      if ( v4 < 0 )
        return (unsigned int)v4;
      if ( v9 >= 0x100 )
      {
        sub_18014AE08();
        JUMPOUT(0x18024D492LL);
      }
      pv[v9] = 0;
      if ( MultiByteToWideChar(0xFDE9u, 0, pv, -1, WideCharStr, 256) <= 0 )
        return (unsigned int)-2147467259;
      v4 = sub_18024C948(pstm, &cb);
      if ( v4 < 0 )
        return (unsigned int)v4;
      v10 = cb;
      if ( cb > 0xA00000 )
        return (unsigned int)-2147467259;
      v11 = cb;
      v12 = operator new(cb, (const struct std::nothrow_t *)&unk_1805F6980);
      v13 = v12;
      if ( v12 )
      {
        v4 = IStream_Read(pstm, v12, v10);
        if ( v4 >= 0 )
        {
          if ( a4 )
          {
            v4 = sub_18024DDE4(v13, v11, WideCharStr);
            if ( v4 >= 0 && !v15 )
            {
              v4 = sub_18024B528(v17, WideCharStr);
              if ( v4 >= 0 )
                sub_18024B970(a3, WideCharStr);
            }
          }
          else
          {
            v4 = sub_18024B5DC(a3, (__int64)WideCharStr, (const CHAR *)v13, v11);
          }
        }
      }
      else
      {
        v4 = -2147024882;
      }
      operator delete(v13);
    }
    else
    {
      v5 = 1;
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  return (unsigned int)v4;
}
