/*
 * XREFs of sub_1800417BC @ 0x1800417BC
 * Callers:
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 *     sub_1801E283C @ 0x1801E283C (sub_1801E283C.c)
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_1804280F8 @ 0x1804280F8 (sub_1804280F8.c)
 *     sub_180550788 @ 0x180550788 (sub_180550788.c)
 * Callees:
 *     sub_180041828 @ 0x180041828 (sub_180041828.c)
 *     sub_18004A098 @ 0x18004A098 (sub_18004A098.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18057BAD8 @ 0x18057BAD8 (sub_18057BAD8.c)
 */

__int64 __fastcall sub_1800417BC(unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  unsigned int v3; // r8d
  unsigned __int32 v5; // esi
  __int64 v6; // rcx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  int v14; // edx
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  ITEMIDLIST *v20; // rbx
  ULARGE_INTEGER pui; // [rsp+60h] [rbp+30h] BYREF
  IStream *pstm; // [rsp+68h] [rbp+38h] BYREF
  void *pv; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 <= 0x15 )
  {
    if ( *a1 >= 0x14u )
    {
      if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
        return v5;
      v14 = *((_DWORD *)a1 + 2);
    }
    else
    {
      v9 = v3 - 2;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 5;
          if ( !v11 )
            return (unsigned __int32)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
          v12 = v11 - 1;
          if ( !v12 || (v13 = v12 - 4) == 0 )
          {
            v15 = *((_QWORD *)a1 + 1);
            return (unsigned __int32)sub_18057BAD8(v15);
          }
          if ( v13 != 6 )
            return v5;
        }
        v14 = *((_DWORD *)a1 + 2);
        if ( v14 >= 0xFFFF )
          return v5;
      }
      else
      {
        v14 = (__int16)a1[4];
      }
    }
    return (unsigned __int32)SHGetSpecialFolderLocation(0LL, v14 | 0x8000, a2);
  }
  switch ( v3 )
  {
    case 0x1011u:
      if ( (unsigned int)sub_180041828(*((_QWORD *)a1 + 2), *((unsigned int *)a1 + 2)) )
      {
        v6 = *((_QWORD *)a1 + 2);
        return (unsigned __int32)sub_18004A098(v6, a2);
      }
      return v5;
    case 0x1Fu:
      return (unsigned __int32)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
    case 0x42u:
      if ( (***((int (__fastcall ****)(_QWORD, void *, IStream **))a1 + 1))(*((_QWORD *)a1 + 1), &unk_180620130, &pstm) >= 0 )
      {
        pui.QuadPart = 0LL;
        v5 = IStream_Size(pstm, &pui);
        if ( (v5 & 0x80000000) == 0 )
        {
          v5 = -2147024809;
          if ( !pui.HighPart )
          {
            v5 = sub_18004A584(v19, 1LL, pui.LowPart, &pv);
            if ( (v5 & 0x80000000) == 0 )
            {
              v20 = (ITEMIDLIST *)pv;
              v5 = IStream_Read(pstm, pv, pui.LowPart);
              if ( (v5 & 0x80000000) == 0 )
              {
                v5 = -2147024809;
                if ( (unsigned int)sub_180041828(v20, pui.LowPart) )
                {
                  *a2 = v20;
                  v20 = 0LL;
                  v5 = 0;
                }
              }
              CoTaskMemFree(v20);
            }
          }
        }
        ((void (__fastcall *)(IStream *))pstm->Release)(pstm);
      }
      return v5;
  }
  if ( v3 != 8209 )
  {
    if ( v3 != 16393 )
      return v5;
    v16 = (__int64 *)*((_QWORD *)a1 + 1);
    if ( !v16 )
      return v5;
    v15 = *v16;
    return (unsigned __int32)sub_18057BAD8(v15);
  }
  if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) == 1 )
  {
    v17 = *((_QWORD *)a1 + 1);
    v18 = *(_QWORD *)(v17 + 16);
    if ( (unsigned int)sub_180041828(v18, *(unsigned int *)(v17 + 24)) )
    {
      v6 = v18;
      return (unsigned __int32)sub_18004A098(v6, a2);
    }
  }
  return v5;
}
