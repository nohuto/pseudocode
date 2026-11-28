/*
 * XREFs of ?_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z @ 0x1801F1900
 * Callers:
 *     ?_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z @ 0x1801F1690 (-_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall _GenerateUDFDesc(struct FORMATINFO *a1)
{
  int v2; // eax
  unsigned __int16 v3; // r8
  unsigned int v4; // edx
  __int64 v5; // rdx
  void *v7; // [rsp+20h] [rbp-18h]

  v2 = StrCmpICW((LPCWSTR)a1 + 68, L"UDF");
  v4 = 0;
  if ( v2 )
  {
    *((_QWORD *)a1 + 25) = 0LL;
  }
  else
  {
    switch ( *((_WORD *)a1 + 1) )
    {
      case 0x102:
        v5 = 12645LL;
        break;
      case 0x150:
        v5 = 12646LL;
        break;
      case 0x201:
        v5 = 12648LL;
        break;
      case 0x250:
        v5 = 12649LL;
        break;
      default:
        v5 = 12642LL;
        break;
    }
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           v5,
                           v3,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                           v7,
                           (char *)a1 + 200);
  }
  return v4;
}
