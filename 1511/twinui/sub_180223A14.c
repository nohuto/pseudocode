/*
 * XREFs of sub_180223A14 @ 0x180223A14
 * Callers:
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180223688 @ 0x180223688 (sub_180223688.c)
 *     sub_180223790 @ 0x180223790 (sub_180223790.c)
 *     sub_1802239C4 @ 0x1802239C4 (sub_1802239C4.c)
 *     sub_180223B94 @ 0x180223B94 (sub_180223B94.c)
 *     sub_180223BD0 @ 0x180223BD0 (sub_180223BD0.c)
 *     sub_18056D710 @ 0x18056D710 (sub_18056D710.c)
 */

__int64 __fastcall sub_180223A14(void *a1, const WCHAR *a2, __int64 a3, char a4, _BYTE *a5)
{
  _BYTE *v5; // r14
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  int v12; // ecx
  void *v13; // rbx
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v5 = a5;
  *a5 = 0;
  EnterCriticalSection(&stru_18075F9C8);
  v10 = sub_180223B94();
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    if ( (int)sub_180223BD0(v9, a2, &v15) >= 0 )
    {
      v11 = (__int64)v15;
      if ( v15 )
      {
        v10 = -2147024713;
LABEL_20:
        sub_180223790(v11);
        goto LABEL_21;
      }
    }
    v10 = 0;
    if ( qword_18075F9F0 )
      v12 = *(_DWORD *)qword_18075F9F0;
    else
      v12 = 0;
    if ( v12 < 3 && !word_18075F7C0[0] )
    {
      v10 = -2147024882;
      v13 = operator new(0x260uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v13 )
      {
        *((_DWORD *)v13 + 140) = 1;
        *(_QWORD *)v13 = off_180662A00;
        *((_BYTE *)v13 + 564) = 0;
        *((_QWORD *)v13 + 71) = 0LL;
      }
      else
      {
        v13 = 0LL;
      }
      v15 = v13;
      if ( v13 )
      {
        v10 = sub_180223688((__int64)v13, a2, a4);
        if ( v10 >= 0 )
        {
          v10 = sub_1802239C4((__int64)v13, a3);
          if ( v10 >= 0 )
          {
            if ( (unsigned int)sub_18056D710(qword_18075F9F0, 0x7FFFFFFFLL, v13) == -1 )
            {
              v10 = -2147024882;
            }
            else
            {
              v10 = 0;
              _InterlockedIncrement((volatile signed __int32 *)v13 + 140);
              v13 = v15;
              *v5 = 1;
            }
          }
        }
        v11 = (__int64)v13;
        goto LABEL_20;
      }
    }
  }
LABEL_21:
  LeaveCriticalSection(&stru_18075F9C8);
  return (unsigned int)v10;
}
