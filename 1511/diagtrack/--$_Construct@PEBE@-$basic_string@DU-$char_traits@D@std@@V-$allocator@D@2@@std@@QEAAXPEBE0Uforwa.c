/*
 * XREFs of ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18005B7C0
 * Callers:
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAKAEAW4TriggerPersistence@@@Z @ 0x18001E480 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18003F044 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18005B6B4 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

void __fastcall std::string::_Construct<unsigned char const *>(_QWORD *a1, char *a2, char *a3)
{
  char *v4; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rax
  char v9; // r14
  size_t v10; // r8
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _BYTE *v15; // rax

  v4 = a2;
  v6 = a3 - a2;
  v7 = a1[2];
  if ( v7 <= v6 && a1[3] != v6 && std::string::_Grow(a1, v6, 1) )
  {
    a1[2] = v7;
    if ( a1[3] < 0x10uLL )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    *((_BYTE *)v8 + v7) = 0;
  }
  try
  {
    while ( 1 )
    {
      if ( v4 == a3 )
        return;
      v9 = *v4;
      v10 = a1[2];
      if ( v10 == -1LL || v10 == -2LL )
        JsonThrowLengthError("string too long");
      v11 = v10 + 1;
      if ( v10 == -2LL )
        JsonThrowLengthError("string too long");
      v12 = a1[3];
      if ( v12 < v11 )
        break;
      if ( v10 != -1LL )
        goto LABEL_12;
      a1[2] = 0LL;
      if ( v12 < 0x10 )
        v15 = a1;
      else
        v15 = (_BYTE *)*a1;
      *v15 = 0;
LABEL_17:
      ++v4;
    }
    std::string::_Copy((__int64)a1, v10 + 1, v10);
    if ( !v11 )
      goto LABEL_17;
LABEL_12:
    if ( a1[3] < 0x10uLL )
      v13 = a1;
    else
      v13 = (_QWORD *)*a1;
    *((_BYTE *)v13 + a1[2]) = v9;
    a1[2] = v11;
    if ( a1[3] < 0x10uLL )
      v14 = a1;
    else
      v14 = (_QWORD *)*a1;
    *((_BYTE *)v14 + v11) = 0;
    goto LABEL_17;
  }
  catch ( ... )
  {
    std::string::_Tidy((void **)a1, 1, 0LL);
    throw;
  }
}
