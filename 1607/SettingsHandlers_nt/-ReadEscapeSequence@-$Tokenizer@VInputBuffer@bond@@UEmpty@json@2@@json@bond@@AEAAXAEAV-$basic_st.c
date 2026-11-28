/*
 * XREFs of ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026D850
 * Callers:
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DE1C (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x18026BF38 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x18026CD7C (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026E0B0 (-ReadUnicode@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_string@DU.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x180278A40 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadEscapeSequence(__int64 a1, __int64 a2)
{
  const char *v4; // rdx
  const char *v5; // rdx
  char v6; // [rsp+40h] [rbp+18h] BYREF

  if ( !bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(a1, &v6) )
  {
    bond::json::RaiseError((bond::json *)"Invalid escape sequence", v4);
    return;
  }
  v5 = (const char *)(unsigned int)v6;
  switch ( v6 )
  {
    case '"':
      LOBYTE(v5) = 34;
      goto LABEL_22;
    case '/':
      LOBYTE(v5) = 47;
      goto LABEL_22;
    case '\\':
      LOBYTE(v5) = 92;
      goto LABEL_22;
    case 'b':
      LOBYTE(v5) = 8;
      goto LABEL_22;
    case 'f':
      LOBYTE(v5) = 12;
      goto LABEL_22;
    case 'n':
      LOBYTE(v5) = 10;
      goto LABEL_22;
    case 'r':
      LOBYTE(v5) = 13;
      goto LABEL_22;
    case 't':
      LOBYTE(v5) = 9;
LABEL_22:
      std::string::push_back(a2, v5);
      return;
    case 'u':
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadUnicode(a1, a2);
      break;
    default:
      bond::json::RaiseError((bond::json *)"Invalid escape char: %c", v5);
      break;
  }
}
