/*
 * XREFs of sub_180223BD0 @ 0x180223BD0
 * Callers:
 *     sub_180223A14 @ 0x180223A14 (sub_180223A14.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180223688 @ 0x180223688 (sub_180223688.c)
 *     sub_180223790 @ 0x180223790 (sub_180223790.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 */

__int64 __fastcall sub_180223BD0(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  struct __ExceptionPtr *v4; // rcx
  unsigned int v6; // esi
  int v7; // r14d
  int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rbx

  *a3 = 0LL;
  v4 = qword_18075F9F0;
  v6 = -2147024894;
  if ( qword_18075F9F0 )
    v7 = *(_DWORD *)qword_18075F9F0;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      v9 = sub_18056D650(v4, v8);
      v10 = v9;
      if ( *(_BYTE *)(v9 + 564) )
      {
        if ( !StrCmpIW((PCWSTR)(v9 + 8), a2) )
        {
          *a3 = v10;
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 560));
          return 0;
        }
      }
      else
      {
        v11 = operator new(0x260uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        v12 = (__int64)v11;
        if ( v11 )
        {
          v11[71] = 0LL;
          *v11 = off_180662A00;
          *((_DWORD *)v11 + 140) = 1;
          *((_BYTE *)v11 + 564) = 0;
        }
        else
        {
          v12 = 0LL;
        }
        if ( v12 )
        {
          v6 = sub_180223688(v12, a2, 0);
          if ( (v6 & 0x80000000) == 0 && *(_DWORD *)(v10 + 548) == *(_DWORD *)(v12 + 548) )
          {
            *a3 = v10;
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 560));
            v6 = 0;
            sub_180223790(v12);
            return v6;
          }
          sub_180223790(v12);
        }
      }
      if ( ++v8 >= v7 )
        return v6;
      v4 = qword_18075F9F0;
    }
  }
  return v6;
}
