/*
 * XREFs of sub_180352220 @ 0x180352220
 * Callers:
 *     sub_180351310 @ 0x180351310 (sub_180351310.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180352220(__int64 a1, unsigned int a2, IUnknown **a3)
{
  __int64 v6; // rbp
  int PatternProvider; // edi
  IUnknown *v8; // rdx
  unsigned int v9; // eax
  char v11; // [rsp+60h] [rbp+18h] BYREF
  char v12; // [rsp+68h] [rbp+20h] BYREF

  v6 = (int)DirectUI::Schema::PatternFromPatternId(a2);
  PatternProvider = -2147024809;
  if ( a3 )
  {
    if ( (unsigned int)v6 <= 0x14 )
    {
      *a3 = 0LL;
      v11 = 0;
      PatternProvider = DirectUI::ElementProvider::DoInvoke((DirectUI::ElementProvider *)(a1 - 16), 10, a2, &v11);
      if ( PatternProvider >= 0 )
      {
        if ( v11 )
        {
          DirectUI::AutoLock::AutoLock((DirectUI::AutoLock *)&v12, (struct _RTL_CRITICAL_SECTION *)(a1 + 208));
          v8 = *(IUnknown **)(a1 + 8 * v6 + 40);
          if ( v8 )
          {
            IUnknown_Set(a3, v8);
          }
          else
          {
            *a3 = 0LL;
            v9 = DirectUI::Schema::PatternFromPatternId(a2);
            PatternProvider = DirectUI::Schema::CreatePatternProvider(v9, a1 - 16, a3);
            if ( PatternProvider >= 0 )
              *(_QWORD *)(a1 + 8 * v6 + 40) = *a3;
          }
          DirectUI::AutoLock::~AutoLock((DirectUI::AutoLock *)&v12);
        }
      }
    }
  }
  return (unsigned int)PatternProvider;
}
