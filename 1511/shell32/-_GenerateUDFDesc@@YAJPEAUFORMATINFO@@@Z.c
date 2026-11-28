/*
 * XREFs of ?_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z @ 0x18024C794
 * Callers:
 *     ?_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z @ 0x18024C510 (-_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall _GenerateUDFDesc(const WCHAR *a1)
{
  int v2; // eax
  unsigned __int16 v3; // r8
  unsigned int v4; // edx
  __int64 v5; // rdx
  void *v7; // [rsp+20h] [rbp-18h]

  v2 = StrCmpICW(a1 + 68, L"UDF");
  v4 = 0;
  if ( v2 )
  {
    *((_QWORD *)a1 + 25) = 0LL;
  }
  else
  {
    switch ( a1[1] )
    {
      case 0x102u:
        v5 = 12645LL;
        break;
      case 0x150u:
        v5 = 12646LL;
        break;
      case 0x201u:
        v5 = 12648LL;
        break;
      case 0x250u:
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
                           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_180018D70,
                           v7,
                           (void *)(a1 + 100));
  }
  return v4;
}
