/*
 * XREFs of ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001CB24
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001AB5C (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001C740 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18001F070 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::resize_::_1_::catch$0 @ 0x18013C90D (_std--vector_unsigned_char_std--allocator_unsigned_char___--resize_--_1_--catch$0.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::vector_unsigned_char_std::allocator_unsigned_char____::_1_::catch$0 @ 0x18013C92D (_std--vector_unsigned_char_std--allocator_unsigned_char___--vector_unsigned_char_std--allocator_.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::operator__::_1_::catch$0 @ 0x18013C94D (_std--vector_unsigned_char_std--allocator_unsigned_char___--operator__--_1_--catch$0.c)
 *     _std::vector_int_std::allocator_int___::operator__::_1_::catch$0 @ 0x18013CD7E (_std--vector_int_std--allocator_int___--operator__--_1_--catch$0.c)
 *     ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x180187C4C (--1-$vector@EV-$allocator@E@std@@@std@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18018A2D0 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     _std::vector_int_std::allocator_int___::vector_int_std::allocator_int____::_1_::catch$0 @ 0x1802C244D (_std--vector_int_std--allocator_int___--vector_int_std--allocator_int____--_1_--catch$0.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802C3B3C (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802C3BA0 (--1-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x1802C4534 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1802C4730 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     _lambda_0de923447574f31e3bedcd2b86fea3f8_::operator() @ 0x1802C52AC (_lambda_0de923447574f31e3bedcd2b86fea3f8_--operator().c)
 *     _lambda_0f6e9a20f0874bf986d263d5354de522_::operator() @ 0x1802C5468 (_lambda_0f6e9a20f0874bf986d263d5354de522_--operator().c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802CB898 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x1802D0A44 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802D1064 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802D289C (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<unsigned char>::_Tidy(std::vector<int> *this)
{
  int *Myfirst; // rcx

  Myfirst = this->_Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
