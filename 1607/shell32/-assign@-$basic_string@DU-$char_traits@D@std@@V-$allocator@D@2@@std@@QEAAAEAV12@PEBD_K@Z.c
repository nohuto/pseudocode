/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1801B1194
 * Callers:
 *     ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1801B1410 (-message@_Generic_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1801B1480 (-message@_Iostream_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1801B14D0 (-message@_System_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1801B0E68 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x1801B0FF8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801B1080 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

void **__fastcall std::string::assign(void **a1, char *Src, size_t Size)
{
  void **v5; // rbx
  char *v6; // rax
  _BYTE *v7; // rax
  _BYTE *v9; // rax
  void *v10; // rcx
  bool v11; // cf
  _BYTE *v12; // rax

  v5 = a1;
  if ( !Src )
    goto LABEL_13;
  v6 = (unsigned __int64)a1[3] < 0x10 ? (char *)a1 : (char *)*a1;
  if ( Src < v6 )
    goto LABEL_13;
  if ( (unsigned __int64)a1[3] >= 0x10 )
    a1 = (void **)*a1;
  if ( (char *)a1 + (unsigned __int64)v5[2] > Src )
  {
    if ( (unsigned __int64)v5[3] < 0x10 )
      v7 = v5;
    else
      v7 = *v5;
    return std::string::assign(v5, v5, Src - v7, Size);
  }
  else
  {
LABEL_13:
    if ( Size == -1LL )
      std::string::_Xlen();
    if ( (unsigned __int64)v5[3] >= Size )
    {
      if ( !Size )
      {
        v5[2] = 0LL;
        if ( (unsigned __int64)v5[3] < 0x10 )
          v9 = v5;
        else
          v9 = *v5;
        *v9 = 0;
      }
    }
    else
    {
      std::string::_Copy((const void **)v5, Size, (size_t)v5[2]);
    }
    if ( Size )
    {
      if ( (unsigned __int64)v5[3] < 0x10 )
        v10 = v5;
      else
        v10 = *v5;
      memcpy_0(v10, Src, Size);
      v11 = (unsigned __int64)v5[3] < 0x10;
      v5[2] = (void *)Size;
      if ( v11 )
        v12 = v5;
      else
        v12 = *v5;
      v12[Size] = 0;
    }
    return v5;
  }
}
