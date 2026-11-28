/*
 * XREFs of ??$_Construct@PEAG@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEAG0Uinput_iterator_tag@1@@Z @ 0x180021A30
 * Callers:
 *     ?WStringToString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800214E0 (-WStringToString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800218B0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 */

void __fastcall std::string::_Construct<unsigned short *>(_QWORD *Src, char *a2, char *a3)
{
  char v6; // r14
  size_t v7; // r8
  size_t v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _BYTE *v11; // rax
  _QWORD *v12; // rdx
  _QWORD v13[9]; // [rsp+0h] [rbp-48h] BYREF

  v13[4] = -2LL;
  try
  {
    while ( 1 )
    {
      if ( a2 == a3 )
        return;
      v6 = *a2;
      v7 = Src[2];
      if ( v7 == -1LL || v7 == -2LL )
        std::_Xlength_error("string too long");
      v8 = v7 + 1;
      if ( v7 == -2LL )
        std::_Xlength_error("string too long");
      if ( Src[3] < v8 )
        break;
      if ( v7 != -1LL )
        goto LABEL_7;
      Src[2] = 0LL;
      if ( Src[3] < 0x10uLL )
        v11 = Src;
      else
        v11 = (_BYTE *)*Src;
      *v11 = 0;
LABEL_12:
      a2 += 2;
    }
    std::string::_Copy((const void **)Src, v7 + 1, v7);
    if ( !v8 )
      goto LABEL_12;
LABEL_7:
    if ( Src[3] < 0x10uLL )
      v9 = Src;
    else
      v9 = (_QWORD *)*Src;
    *((_BYTE *)v9 + Src[2]) = v6;
    Src[2] = v8;
    if ( Src[3] < 0x10uLL )
      v10 = Src;
    else
      v10 = (_QWORD *)*Src;
    *((_BYTE *)v10 + v8) = 0;
    goto LABEL_12;
  }
  catch ( ... )
  {
    v12 = v13;
    LOBYTE(v12) = 1;
    std::string::_Tidy(Src, v12, 0LL);
    throw;
  }
}
