/*
 * XREFs of sub_18034DC3C @ 0x18034DC3C
 * Callers:
 *     sub_18034D80C @ 0x18034D80C (sub_18034D80C.c)
 *     sub_18034D958 @ 0x18034D958 (sub_18034D958.c)
 *     sub_18034DAC8 @ 0x18034DAC8 (sub_18034DAC8.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18030C070 @ 0x18030C070 (sub_18030C070.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18034DC3C(_QWORD *a1, HMENU a2, UINT a3, UINT a4, int a5, const WCHAR *lpNewItem, int a7)
{
  int v11; // edi
  _QWORD *v12; // rax
  ULONG_PTR v13; // rbx
  __int64 v14; // rdx
  ULONG_PTR *v15; // r8
  int v16; // esi
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  if ( AppendMenuW(a2, a3, a4, lpNewItem) || (v11 = sub_1800B1F90(), v11 >= 0) )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 288;
    mii.fType = 256;
    v12 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v13 = (ULONG_PTR)v12;
    if ( v12 )
    {
      *v12 = 0LL;
      v12[1] = 0LL;
      v12[2] = 0LL;
      *((_DWORD *)v12 + 6) = 0;
      v12[4] = 0LL;
      v12[5] = 0LL;
      v12[6] = 0LL;
      *((_DWORD *)v12 + 14) = 0;
      v12[10] = 0LL;
      *((_DWORD *)v12 + 7) = 181;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v14 = a1[3];
      v11 = 0;
      if ( v14 != a1[5] || (v11 = sub_18051ECDC(a1 + 2, v14 + 1), v11 >= 0) )
      {
        v15 = (ULONG_PTR *)(a1[2] + 8 * a1[3]++);
        if ( v15 )
          *v15 = v13;
      }
      if ( v11 < 0 )
      {
        sub_18030C070((HGDIOBJ *)v13);
      }
      else
      {
        v16 = -1;
        v11 = sub_1800C58B0(v13, (__int64)lpNewItem, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 >= 0 )
        {
          *(_DWORD *)(v13 + 24) = a3;
          if ( a5 == 13 )
            v16 = 77;
          *(_DWORD *)(v13 + 28) = v16;
          *(_DWORD *)(v13 + 56) = a7;
          mii.dwItemData = v13;
          if ( SetMenuItemInfoW(a2, a4, 0, &mii) )
            return 0;
          else
            return (unsigned int)sub_1800B1F90();
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v11;
}
