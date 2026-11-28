/*
 * XREFs of ?Create@SyncProviderRecycleBinsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800016D4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001B420 (-CreateInstance@-$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V-$StandardCreator.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180001B8C (--$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SyncProviderRecycleBinsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // rdx
  DirectUI::Element *v10; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Layout *v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v4 = FrameModule_CreateImpl<SyncProviderRecycleBinsContainer,0,1,1>(a1, a2, &v10);
  if ( v4 < 0 )
  {
    v8 = 202LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v4,
      (int)v10);
    return (unsigned int)v4;
  }
  v4 = DirectUI::BorderLayout::Create(&v11);
  if ( v4 < 0 )
  {
    v8 = 204LL;
    goto LABEL_8;
  }
  v5 = v10;
  v6 = DirectUI::Element::SetLayout(v10, v11);
  if ( v6 < 0 )
  {
    v9 = 205LL;
  }
  else
  {
    v6 = DirectUI::Element::SetLayoutPos(v5, 3);
    if ( v6 >= 0 )
    {
      *a3 = v5;
      return 0LL;
    }
    v9 = 206LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
    (const char *)(unsigned int)v6,
    (int)v10);
  return (unsigned int)v6;
}
