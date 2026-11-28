/*
 * XREFs of sub_180321C30 @ 0x180321C30
 * Callers:
 *     sub_18034EA70 @ 0x18034EA70 (sub_18034EA70.c)
 * Callees:
 *     sub_180321648 @ 0x180321648 (sub_180321648.c)
 */

__int64 __fastcall sub_180321C30(__int64 a1, unsigned int a2, IUnknown **a3)
{
  __int64 v6; // rbp
  int v7; // edi
  IUnknown *v8; // rdx
  char v10; // [rsp+60h] [rbp+18h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  v6 = (int)DirectUI::Schema::PatternFromPatternId(a2);
  v7 = -2147024809;
  if ( a3 )
  {
    if ( (unsigned int)v6 <= 0x14 )
    {
      *a3 = 0LL;
      v10 = 0;
      v7 = DirectUI::ElementProvider::DoInvoke((DirectUI::ElementProvider *)(a1 - 16), 10, a2, &v10);
      if ( v7 >= 0 )
      {
        if ( v10 )
        {
          DirectUI::AutoLock::AutoLock((DirectUI::AutoLock *)&v11, (struct _RTL_CRITICAL_SECTION *)(a1 + 208));
          v8 = *(IUnknown **)(a1 + 8 * v6 + 40);
          if ( v8 )
          {
            IUnknown_Set(a3, v8);
          }
          else
          {
            v7 = sub_180321648(a2, a1 - 16, a3);
            if ( v7 >= 0 )
              *(_QWORD *)(a1 + 8 * v6 + 40) = *a3;
          }
          DirectUI::AutoLock::~AutoLock((DirectUI::AutoLock *)&v11);
        }
      }
    }
  }
  return (unsigned int)v7;
}
