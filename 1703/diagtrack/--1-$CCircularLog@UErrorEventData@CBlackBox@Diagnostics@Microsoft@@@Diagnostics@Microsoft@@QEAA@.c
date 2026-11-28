/*
 * XREFs of ??1?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2C58
 * Callers:
 *     _Microsoft::Diagnostics::CBlackBox::CBlackBox_::_1_::dtor$1 @ 0x18008C2FC (_Microsoft--Diagnostics--CBlackBox--CBlackBox_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CBlackBox::CBlackBox_::_1_::dtor$2 @ 0x18008C30C (_Microsoft--Diagnostics--CBlackBox--CBlackBox_--_1_--dtor$2.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::~CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 40LL, 0x28uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
