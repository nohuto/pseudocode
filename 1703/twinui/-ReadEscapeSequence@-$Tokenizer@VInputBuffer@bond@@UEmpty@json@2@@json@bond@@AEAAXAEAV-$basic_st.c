/*
 * XREFs of ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C7F88
 * Callers:
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C84EC (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C6B74 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1802C7520 (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C8784 (-ReadUnicode@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_string@DU.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1802CF620 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadEscapeSequence(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this,
        std::string *buf)
{
  char v4; // dl
  char v5; // [rsp+40h] [rbp+18h] BYREF

  if ( !bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(this, &v5) )
  {
    bond::json::RaiseError("Invalid escape sequence");
    return;
  }
  switch ( v5 )
  {
    case '"':
      v4 = 34;
      goto LABEL_22;
    case '/':
      v4 = 47;
      goto LABEL_22;
    case '\\':
      v4 = 92;
      goto LABEL_22;
    case 'b':
      v4 = 8;
      goto LABEL_22;
    case 'f':
      v4 = 12;
      goto LABEL_22;
    case 'n':
      v4 = 10;
      goto LABEL_22;
    case 'r':
      v4 = 13;
      goto LABEL_22;
    case 't':
      v4 = 9;
LABEL_22:
      std::string::push_back(buf, v4);
      return;
    case 'u':
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadUnicode(this, buf);
      break;
    default:
      bond::json::RaiseError("Invalid escape char: %c", (unsigned int)v5);
      break;
  }
}
