/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x18045131C
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x180450A40 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180450C20 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING a2, HSTRING *a3)
{
  HSTRING v4; // r9
  PCWSTR StringRawBuffer; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int String; // ebx
  unsigned int v9; // r9d
  UINT32 v10; // edx
  unsigned int i; // r8d
  int v12; // r10d
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-18h]
  CSystemToastPrompt *length; // [rsp+40h] [rbp+8h] BYREF
  PCNZWCH sourceString; // [rsp+58h] [rbp+20h] BYREF

  length = this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&sourceString);
  StringRawBuffer = WindowsGetStringRawBuffer(v4, (UINT32 *)&length);
  String = _AllocStringWorker<CTCoAllocPolicy>(
             v7,
             v6,
             (const unsigned __int16 *)&pszDefault,
             (unsigned int)((_DWORD)length + 1),
             v15,
             (unsigned __int16 **)&sourceString);
  if ( String >= 0 )
  {
    v9 = (unsigned int)length;
    v10 = 0;
    for ( i = 0; i < v9; ++i )
    {
      v12 = (unsigned __int16)StringRawBuffer[i];
      if ( (unsigned int)(v12 - 57344) <= 0x1FFD
        || (unsigned int)(v12 - 32) <= 0xD7DF
        || v12 == 13
        || (unsigned int)(v12 - 9) <= 1
        || (unsigned int)(v12 - 0x10000) <= 0xFFFFF )
      {
        v13 = v10++;
        sourceString[v13] = v12;
        v9 = (unsigned int)length;
      }
    }
    sourceString[v10] = 0;
    String = WindowsCreateString(sourceString, v10, a3);
  }
  CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&sourceString);
  return (unsigned int)String;
}
