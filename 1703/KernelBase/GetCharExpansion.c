/*
 * XREFs of GetCharExpansion @ 0x1800B92D8
 * Callers:
 *     FoldLigatures @ 0x1800B9180 (FoldLigatures.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetCharExpansion(unsigned __int16 a1)
{
  const wchar_t *result; // rax
  int v2; // edx

  if ( a1 > 0xFC68u )
  {
    if ( a1 <= 0xFDF9u )
    {
      if ( a1 == 65017 )
        return (const wchar_t *)&unk_1801EAF70;
      switch ( a1 )
      {
        case 0xFC69u:
          return (const wchar_t *)&unk_1801EB5B0;
        case 0xFC6Au:
          result = (const wchar_t *)&unk_1801EB8C8;
          break;
        case 0xFC6Bu:
          result = (const wchar_t *)&unk_1801EB8D0;
          break;
        case 0xFC6Cu:
        case 0xFC9Fu:
        case 0xFCE1u:
          return (const wchar_t *)&unk_1801EB5D0;
        case 0xFC6Du:
          result = (const wchar_t *)&unk_1801EB8D8;
          break;
        case 0xFC6Eu:
          return (const wchar_t *)&unk_1801EB5D8;
        case 0xFC6Fu:
          return (const wchar_t *)&unk_1801EB5E0;
        case 0xFC70u:
          result = (const wchar_t *)&unk_1801EB8E0;
          break;
        case 0xFC71u:
          result = (const wchar_t *)&unk_1801EB8E8;
          break;
        case 0xFC72u:
        case 0xFCA4u:
        case 0xFCE3u:
          return (const wchar_t *)&unk_1801EB600;
        case 0xFC73u:
          result = (const wchar_t *)&unk_1801EB8F0;
          break;
        case 0xFC74u:
          return (const wchar_t *)&unk_1801EB608;
        case 0xFC75u:
LABEL_497:
          result = (const wchar_t *)&unk_1801EB610;
          break;
        case 0xFC76u:
          result = (const wchar_t *)&unk_1801EB8F8;
          break;
        case 0xFC77u:
          result = (const wchar_t *)&unk_1801EB900;
          break;
        case 0xFC78u:
        case 0xFCA6u:
        case 0xFCE5u:
LABEL_499:
          result = (const wchar_t *)&unk_1801EB620;
          break;
        case 0xFC79u:
          result = (const wchar_t *)&unk_1801EB908;
          break;
        case 0xFC7Au:
LABEL_500:
          result = (const wchar_t *)&unk_1801EB628;
          break;
        case 0xFC7Bu:
LABEL_501:
          result = (const wchar_t *)&unk_1801EB630;
          break;
        case 0xFC7Cu:
LABEL_530:
          result = (const wchar_t *)&unk_1801EB718;
          break;
        case 0xFC7Du:
LABEL_531:
          result = (const wchar_t *)&unk_1801EB720;
          break;
        case 0xFC7Eu:
LABEL_534:
          result = (const wchar_t *)&unk_1801EB738;
          break;
        case 0xFC7Fu:
LABEL_535:
          result = (const wchar_t *)&unk_1801EB740;
          break;
        case 0xFC80u:
LABEL_536:
          result = (const wchar_t *)&unk_1801EB748;
          break;
        case 0xFC81u:
        case 0xFCC7u:
        case 0xFCEBu:
LABEL_540:
          result = (const wchar_t *)&unk_1801EB768;
          break;
        case 0xFC82u:
        case 0xFCC8u:
        case 0xFCECu:
LABEL_541:
          result = (const wchar_t *)&unk_1801EB770;
          break;
        case 0xFC83u:
LABEL_542:
          result = (const wchar_t *)&unk_1801EB778;
          break;
        case 0xFC84u:
LABEL_543:
          result = (const wchar_t *)&unk_1801EB780;
          break;
        case 0xFC85u:
        case 0xFCCCu:
        case 0xFCEDu:
LABEL_547:
          result = (const wchar_t *)&unk_1801EB7A0;
          break;
        case 0xFC86u:
LABEL_548:
          result = (const wchar_t *)&unk_1801EB7A8;
          break;
        case 0xFC87u:
LABEL_549:
          result = (const wchar_t *)&unk_1801EB7B0;
          break;
        case 0xFC88u:
          result = (const wchar_t *)&unk_1801EB910;
          break;
        case 0xFC89u:
        case 0xFCD1u:
LABEL_553:
          result = (const wchar_t *)&unk_1801EB7D0;
          break;
        case 0xFC8Au:
          result = (const wchar_t *)&unk_1801EB918;
          break;
        case 0xFC8Bu:
          result = (const wchar_t *)&unk_1801EB920;
          break;
        case 0xFC8Cu:
        case 0xFCD5u:
        case 0xFCEEu:
LABEL_559:
          result = (const wchar_t *)&unk_1801EB800;
          break;
        case 0xFC8Du:
          result = (const wchar_t *)&unk_1801EB928;
          break;
        case 0xFC8Eu:
LABEL_560:
          result = (const wchar_t *)&unk_1801EB808;
          break;
        case 0xFC8Fu:
LABEL_561:
          result = (const wchar_t *)&unk_1801EB810;
          break;
        case 0xFC90u:
LABEL_574:
          result = (const wchar_t *)&unk_1801EB878;
          break;
        case 0xFC91u:
          result = (const wchar_t *)&unk_1801EB930;
          break;
        case 0xFC92u:
          result = (const wchar_t *)&unk_1801EB938;
          break;
        case 0xFC93u:
        case 0xFCDDu:
        case 0xFCF0u:
LABEL_569:
          result = (const wchar_t *)&unk_1801EB850;
          break;
        case 0xFC94u:
          result = (const wchar_t *)&unk_1801EB940;
          break;
        case 0xFC95u:
LABEL_570:
          result = (const wchar_t *)&unk_1801EB858;
          break;
        case 0xFC96u:
LABEL_571:
          result = (const wchar_t *)&unk_1801EB860;
          break;
        case 0xFC97u:
          return (const wchar_t *)&unk_1801EB598;
        case 0xFC98u:
          return (const wchar_t *)&unk_1801EB5A0;
        case 0xFC99u:
          result = (const wchar_t *)&unk_1801EB948;
          break;
        case 0xFC9Au:
        case 0xFCDFu:
          return (const wchar_t *)&unk_1801EB5A8;
        case 0xFC9Bu:
        case 0xFCE0u:
          result = (const wchar_t *)&unk_1801EB950;
          break;
        case 0xFC9Cu:
          return (const wchar_t *)&unk_1801EB5B8;
        case 0xFC9Du:
          return (const wchar_t *)&unk_1801EB5C0;
        case 0xFC9Eu:
          return (const wchar_t *)&unk_1801EB5C8;
        case 0xFCA0u:
        case 0xFCE2u:
          result = (const wchar_t *)&unk_1801EB958;
          break;
        case 0xFCA1u:
          return (const wchar_t *)&unk_1801EB5E8;
        case 0xFCA2u:
          return (const wchar_t *)&unk_1801EB5F0;
        case 0xFCA3u:
          return (const wchar_t *)&unk_1801EB5F8;
        case 0xFCA5u:
        case 0xFCE4u:
          result = (const wchar_t *)&unk_1801EB960;
          break;
        case 0xFCA7u:
LABEL_502:
          result = (const wchar_t *)&unk_1801EB638;
          break;
        case 0xFCA8u:
LABEL_503:
          result = (const wchar_t *)&unk_1801EB640;
          break;
        case 0xFCA9u:
LABEL_504:
          result = (const wchar_t *)&unk_1801EB648;
          break;
        case 0xFCAAu:
LABEL_505:
          result = (const wchar_t *)&unk_1801EB650;
          break;
        case 0xFCABu:
LABEL_506:
          result = (const wchar_t *)&unk_1801EB658;
          break;
        case 0xFCACu:
LABEL_508:
          result = (const wchar_t *)&unk_1801EB668;
          break;
        case 0xFCADu:
        case 0xFD34u:
LABEL_509:
          result = (const wchar_t *)&unk_1801EB670;
          break;
        case 0xFCAEu:
        case 0xFD35u:
LABEL_510:
          result = (const wchar_t *)&unk_1801EB678;
          break;
        case 0xFCAFu:
        case 0xFD36u:
LABEL_511:
          result = (const wchar_t *)&unk_1801EB680;
          break;
        case 0xFCB0u:
        case 0xFCE7u:
LABEL_512:
          result = (const wchar_t *)&unk_1801EB688;
          break;
        case 0xFCB1u:
LABEL_513:
          result = (const wchar_t *)&unk_1801EB690;
          break;
        case 0xFCB2u:
          result = (const wchar_t *)&unk_1801EB968;
          break;
        case 0xFCB3u:
LABEL_514:
          result = (const wchar_t *)&unk_1801EB698;
          break;
        case 0xFCB4u:
LABEL_515:
          result = (const wchar_t *)&unk_1801EB6A0;
          break;
        case 0xFCB5u:
LABEL_516:
          result = (const wchar_t *)&unk_1801EB6A8;
          break;
        case 0xFCB6u:
LABEL_517:
          result = (const wchar_t *)&unk_1801EB6B0;
          break;
        case 0xFCB7u:
LABEL_518:
          result = (const wchar_t *)&unk_1801EB6B8;
          break;
        case 0xFCB8u:
LABEL_519:
          result = (const wchar_t *)&unk_1801EB6C0;
          break;
        case 0xFCB9u:
        case 0xFD3Bu:
LABEL_521:
          result = (const wchar_t *)&unk_1801EB6D0;
          break;
        case 0xFCBAu:
LABEL_522:
          result = (const wchar_t *)&unk_1801EB6D8;
          break;
        case 0xFCBBu:
LABEL_523:
          result = (const wchar_t *)&unk_1801EB6E0;
          break;
        case 0xFCBCu:
LABEL_524:
          result = (const wchar_t *)&unk_1801EB6E8;
          break;
        case 0xFCBDu:
LABEL_525:
          result = (const wchar_t *)&unk_1801EB6F0;
          break;
        case 0xFCBEu:
LABEL_526:
          result = (const wchar_t *)&unk_1801EB6F8;
          break;
        case 0xFCBFu:
LABEL_527:
          result = (const wchar_t *)&unk_1801EB700;
          break;
        case 0xFCC0u:
LABEL_528:
          result = (const wchar_t *)&unk_1801EB708;
          break;
        case 0xFCC1u:
LABEL_529:
          result = (const wchar_t *)&unk_1801EB710;
          break;
        case 0xFCC2u:
LABEL_532:
          result = (const wchar_t *)&unk_1801EB728;
          break;
        case 0xFCC3u:
LABEL_533:
          result = (const wchar_t *)&unk_1801EB730;
          break;
        case 0xFCC4u:
LABEL_537:
          result = (const wchar_t *)&unk_1801EB750;
          break;
        case 0xFCC5u:
LABEL_538:
          result = (const wchar_t *)&unk_1801EB758;
          break;
        case 0xFCC6u:
LABEL_539:
          result = (const wchar_t *)&unk_1801EB760;
          break;
        case 0xFCC9u:
LABEL_544:
          result = (const wchar_t *)&unk_1801EB788;
          break;
        case 0xFCCAu:
LABEL_545:
          result = (const wchar_t *)&unk_1801EB790;
          break;
        case 0xFCCBu:
LABEL_546:
          result = (const wchar_t *)&unk_1801EB798;
          break;
        case 0xFCCDu:
          result = (const wchar_t *)&unk_1801EB970;
          break;
        case 0xFCCEu:
LABEL_550:
          result = (const wchar_t *)&unk_1801EB7B8;
          break;
        case 0xFCCFu:
LABEL_551:
          result = (const wchar_t *)&unk_1801EB7C0;
          break;
        case 0xFCD0u:
LABEL_552:
          result = (const wchar_t *)&unk_1801EB7C8;
          break;
        case 0xFCD2u:
LABEL_556:
          result = (const wchar_t *)&unk_1801EB7E8;
          break;
        case 0xFCD3u:
LABEL_557:
          result = (const wchar_t *)&unk_1801EB7F0;
          break;
        case 0xFCD4u:
LABEL_558:
          result = (const wchar_t *)&unk_1801EB7F8;
          break;
        case 0xFCD6u:
        case 0xFCEFu:
          result = (const wchar_t *)&unk_1801EB978;
          break;
        case 0xFCD7u:
LABEL_562:
          result = (const wchar_t *)&unk_1801EB818;
          break;
        case 0xFCD8u:
LABEL_563:
          result = (const wchar_t *)&unk_1801EB820;
          break;
        case 0xFCD9u:
          result = (const wchar_t *)&unk_1801EB980;
          break;
        case 0xFCDAu:
LABEL_566:
          result = (const wchar_t *)&unk_1801EB838;
          break;
        case 0xFCDBu:
LABEL_567:
          result = (const wchar_t *)&unk_1801EB840;
          break;
        case 0xFCDCu:
LABEL_568:
          result = (const wchar_t *)&unk_1801EB848;
          break;
        case 0xFCDEu:
        case 0xFCF1u:
          result = (const wchar_t *)&unk_1801EB988;
          break;
        case 0xFCE6u:
          result = (const wchar_t *)&unk_1801EB990;
          break;
        case 0xFCE8u:
        case 0xFD31u:
          result = (const wchar_t *)&unk_1801EB998;
          break;
        case 0xFCE9u:
        case 0xFD0Cu:
        case 0xFD28u:
        case 0xFD30u:
          result = (const wchar_t *)&unk_1801EB9A0;
          break;
        case 0xFCEAu:
        case 0xFD32u:
          result = (const wchar_t *)&unk_1801EB9A8;
          break;
        case 0xFCF2u:
          result = (const wchar_t *)&unk_1801EB9B0;
          break;
        case 0xFCF3u:
          result = (const wchar_t *)&unk_1801EB9B8;
          break;
        case 0xFCF4u:
          result = (const wchar_t *)&unk_1801EB9C0;
          break;
        case 0xFCF5u:
        case 0xFD11u:
          result = (const wchar_t *)&unk_1801EB9C8;
          break;
        case 0xFCF6u:
        case 0xFD12u:
          result = (const wchar_t *)&unk_1801EB9D0;
          break;
        case 0xFCF7u:
        case 0xFD13u:
          result = (const wchar_t *)&unk_1801EB9D8;
          break;
        case 0xFCF8u:
        case 0xFD14u:
          result = (const wchar_t *)&unk_1801EB9E0;
          break;
        case 0xFCF9u:
        case 0xFD15u:
          result = (const wchar_t *)&unk_1801EB9E8;
          break;
        case 0xFCFAu:
        case 0xFD16u:
          result = (const wchar_t *)&unk_1801EB9F0;
          break;
        case 0xFCFBu:
        case 0xFD17u:
          result = (const wchar_t *)&unk_1801EB9F8;
          break;
        case 0xFCFCu:
        case 0xFD18u:
          result = (const wchar_t *)&unk_1801EBA00;
          break;
        case 0xFCFDu:
        case 0xFD19u:
          result = (const wchar_t *)&unk_1801EBA08;
          break;
        case 0xFCFEu:
        case 0xFD1Au:
          result = (const wchar_t *)&unk_1801EBA10;
          break;
        case 0xFCFFu:
        case 0xFD1Bu:
          result = (const wchar_t *)&unk_1801EBA18;
          break;
        case 0xFD00u:
        case 0xFD1Cu:
          result = (const wchar_t *)&unk_1801EBA20;
          break;
        case 0xFD01u:
        case 0xFD1Du:
          result = (const wchar_t *)&unk_1801EBA28;
          break;
        case 0xFD02u:
        case 0xFD1Eu:
          result = (const wchar_t *)&unk_1801EBA30;
          break;
        case 0xFD03u:
        case 0xFD1Fu:
          result = (const wchar_t *)&unk_1801EBA38;
          break;
        case 0xFD04u:
        case 0xFD20u:
          result = (const wchar_t *)&unk_1801EBA40;
          break;
        case 0xFD05u:
        case 0xFD21u:
          result = (const wchar_t *)&unk_1801EBA48;
          break;
        case 0xFD06u:
        case 0xFD22u:
          result = (const wchar_t *)&unk_1801EBA50;
          break;
        case 0xFD07u:
        case 0xFD23u:
          result = (const wchar_t *)&unk_1801EBA58;
          break;
        case 0xFD08u:
        case 0xFD24u:
          result = (const wchar_t *)&unk_1801EBA60;
          break;
        case 0xFD09u:
        case 0xFD25u:
        case 0xFD2Du:
        case 0xFD37u:
          result = (const wchar_t *)&unk_1801EBA68;
          break;
        case 0xFD0Au:
        case 0xFD26u:
        case 0xFD2Eu:
        case 0xFD38u:
          result = (const wchar_t *)&unk_1801EBA70;
          break;
        case 0xFD0Bu:
        case 0xFD27u:
        case 0xFD2Fu:
        case 0xFD39u:
          result = (const wchar_t *)&unk_1801EBA78;
          break;
        case 0xFD0Du:
        case 0xFD29u:
          result = (const wchar_t *)&unk_1801EBA80;
          break;
        case 0xFD0Eu:
        case 0xFD2Au:
          result = (const wchar_t *)&unk_1801EBA88;
          break;
        case 0xFD0Fu:
        case 0xFD2Bu:
          result = (const wchar_t *)&unk_1801EBA90;
          break;
        case 0xFD10u:
        case 0xFD2Cu:
          result = (const wchar_t *)&unk_1801EBA98;
          break;
        case 0xFD33u:
        case 0xFD3Au:
LABEL_520:
          result = (const wchar_t *)&unk_1801EB6C8;
          break;
        case 0xFD3Cu:
        case 0xFD3Du:
          result = (const wchar_t *)&unk_1801EBAA0;
          break;
        case 0xFD50u:
          result = (const wchar_t *)&unk_1801EBAA8;
          break;
        case 0xFD51u:
        case 0xFD52u:
          result = (const wchar_t *)&unk_1801EBAB0;
          break;
        case 0xFD53u:
          result = (const wchar_t *)&unk_1801EBAB8;
          break;
        case 0xFD54u:
          result = (const wchar_t *)&unk_1801EBAC0;
          break;
        case 0xFD55u:
          result = (const wchar_t *)&unk_1801EBAC8;
          break;
        case 0xFD56u:
          result = (const wchar_t *)&unk_1801EBAD0;
          break;
        case 0xFD57u:
          result = (const wchar_t *)&unk_1801EBAD8;
          break;
        case 0xFD58u:
        case 0xFD59u:
          result = (const wchar_t *)&unk_1801EBAE0;
          break;
        case 0xFD5Au:
          result = (const wchar_t *)&unk_1801EBAE8;
          break;
        case 0xFD5Bu:
          result = (const wchar_t *)&unk_1801EBAF0;
          break;
        case 0xFD5Cu:
          result = (const wchar_t *)&unk_1801EBAF8;
          break;
        case 0xFD5Du:
          result = (const wchar_t *)&unk_1801EBB00;
          break;
        case 0xFD5Eu:
          result = (const wchar_t *)&unk_1801EBB08;
          break;
        case 0xFD5Fu:
        case 0xFD60u:
          result = (const wchar_t *)&unk_1801EBB10;
          break;
        case 0xFD61u:
          result = (const wchar_t *)&unk_1801EBB18;
          break;
        case 0xFD62u:
        case 0xFD63u:
          result = (const wchar_t *)&unk_1801EBB20;
          break;
        case 0xFD64u:
        case 0xFD65u:
          result = (const wchar_t *)&unk_1801EBB28;
          break;
        case 0xFD66u:
          result = (const wchar_t *)&unk_1801EBB30;
          break;
        case 0xFD67u:
        case 0xFD68u:
          result = (const wchar_t *)&unk_1801EBB38;
          break;
        case 0xFD69u:
          result = (const wchar_t *)&unk_1801EBB40;
          break;
        case 0xFD6Au:
        case 0xFD6Bu:
          result = (const wchar_t *)&unk_1801EBB48;
          break;
        case 0xFD6Cu:
        case 0xFD6Du:
          result = (const wchar_t *)&unk_1801EBB50;
          break;
        case 0xFD6Eu:
          result = (const wchar_t *)&unk_1801EBB58;
          break;
        case 0xFD6Fu:
        case 0xFD70u:
          result = (const wchar_t *)&unk_1801EBB60;
          break;
        case 0xFD71u:
        case 0xFD72u:
          result = (const wchar_t *)&unk_1801EBB68;
          break;
        case 0xFD73u:
          result = (const wchar_t *)&unk_1801EBB70;
          break;
        case 0xFD74u:
          result = (const wchar_t *)&unk_1801EBB78;
          break;
        case 0xFD75u:
          result = (const wchar_t *)&unk_1801EBB80;
          break;
        case 0xFD76u:
        case 0xFD77u:
          result = (const wchar_t *)&unk_1801EBB88;
          break;
        case 0xFD78u:
          result = (const wchar_t *)&unk_1801EBB90;
          break;
        case 0xFD79u:
          result = (const wchar_t *)&unk_1801EBB98;
          break;
        case 0xFD7Au:
          result = (const wchar_t *)&unk_1801EBBA0;
          break;
        case 0xFD7Bu:
          result = (const wchar_t *)&unk_1801EBBA8;
          break;
        case 0xFD7Cu:
        case 0xFD7Du:
          result = (const wchar_t *)&unk_1801EBBB0;
          break;
        case 0xFD7Eu:
          result = (const wchar_t *)&unk_1801EBBB8;
          break;
        case 0xFD7Fu:
          result = (const wchar_t *)&unk_1801EBBC0;
          break;
        case 0xFD80u:
        case 0xFDB5u:
          result = (const wchar_t *)&unk_1801EBBC8;
          break;
        case 0xFD81u:
          result = (const wchar_t *)&unk_1801EBBD0;
          break;
        case 0xFD82u:
          result = (const wchar_t *)&unk_1801EBBD8;
          break;
        case 0xFD83u:
        case 0xFD84u:
          result = (const wchar_t *)&unk_1801EBBE0;
          break;
        case 0xFD85u:
        case 0xFD86u:
          result = (const wchar_t *)&unk_1801EBBE8;
          break;
        case 0xFD87u:
        case 0xFD88u:
          result = (const wchar_t *)&unk_1801EBBF0;
          break;
        case 0xFD89u:
          result = (const wchar_t *)&unk_1801EBBF8;
          break;
        case 0xFD8Au:
          result = (const wchar_t *)&unk_1801EBC00;
          break;
        case 0xFD8Bu:
          result = (const wchar_t *)&unk_1801EBC08;
          break;
        case 0xFD8Cu:
          result = (const wchar_t *)&unk_1801EBC10;
          break;
        case 0xFD8Du:
          result = (const wchar_t *)&unk_1801EBC18;
          break;
        case 0xFD8Eu:
          result = (const wchar_t *)&unk_1801EBC20;
          break;
        case 0xFD8Fu:
          result = (const wchar_t *)&unk_1801EBC28;
          break;
        case 0xFD92u:
          result = (const wchar_t *)&unk_1801EBC30;
          break;
        case 0xFD93u:
          result = (const wchar_t *)&unk_1801EBC38;
          break;
        case 0xFD94u:
          result = (const wchar_t *)&unk_1801EBC40;
          break;
        case 0xFD95u:
          result = (const wchar_t *)&unk_1801EBC48;
          break;
        case 0xFD96u:
          result = (const wchar_t *)&unk_1801EBC50;
          break;
        case 0xFD97u:
        case 0xFD98u:
          result = (const wchar_t *)&unk_1801EBC58;
          break;
        case 0xFD99u:
          result = (const wchar_t *)&unk_1801EBC60;
          break;
        case 0xFD9Au:
          result = (const wchar_t *)&unk_1801EBC68;
          break;
        case 0xFD9Bu:
          result = (const wchar_t *)&unk_1801EBC70;
          break;
        case 0xFD9Cu:
        case 0xFD9Du:
          result = (const wchar_t *)&unk_1801EBC78;
          break;
        case 0xFD9Eu:
          result = (const wchar_t *)&unk_1801EBC80;
          break;
        case 0xFD9Fu:
          result = (const wchar_t *)&unk_1801EBC88;
          break;
        case 0xFDA0u:
          result = (const wchar_t *)&unk_1801EBC90;
          break;
        case 0xFDA1u:
          result = (const wchar_t *)&unk_1801EBC98;
          break;
        case 0xFDA2u:
          result = (const wchar_t *)&unk_1801EBCA0;
          break;
        case 0xFDA3u:
          result = (const wchar_t *)&unk_1801EBCA8;
          break;
        case 0xFDA4u:
          result = (const wchar_t *)&unk_1801EBCB0;
          break;
        case 0xFDA5u:
          result = (const wchar_t *)&unk_1801EBCB8;
          break;
        case 0xFDA6u:
          result = (const wchar_t *)&unk_1801EBCC0;
          break;
        case 0xFDA7u:
          result = (const wchar_t *)&unk_1801EBCC8;
          break;
        case 0xFDA8u:
          result = (const wchar_t *)&unk_1801EBCD0;
          break;
        case 0xFDA9u:
          result = (const wchar_t *)&unk_1801EBCD8;
          break;
        case 0xFDAAu:
          result = (const wchar_t *)&unk_1801EBCE0;
          break;
        case 0xFDABu:
          result = (const wchar_t *)&unk_1801EBCE8;
          break;
        case 0xFDACu:
          result = (const wchar_t *)&unk_1801EBCF0;
          break;
        case 0xFDADu:
          result = (const wchar_t *)&unk_1801EBCF8;
          break;
        case 0xFDAEu:
          result = (const wchar_t *)&unk_1801EBD00;
          break;
        case 0xFDAFu:
          result = (const wchar_t *)&unk_1801EBD08;
          break;
        case 0xFDB0u:
          result = (const wchar_t *)&unk_1801EBD10;
          break;
        case 0xFDB1u:
          result = (const wchar_t *)&unk_1801EBD18;
          break;
        case 0xFDB2u:
          result = (const wchar_t *)&unk_1801EBD20;
          break;
        case 0xFDB3u:
          result = (const wchar_t *)&unk_1801EBD28;
          break;
        case 0xFDB4u:
          result = (const wchar_t *)&unk_1801EBD30;
          break;
        case 0xFDB6u:
          result = (const wchar_t *)&unk_1801EBD38;
          break;
        case 0xFDB7u:
          result = (const wchar_t *)&unk_1801EBD40;
          break;
        case 0xFDB8u:
        case 0xFDBDu:
          result = (const wchar_t *)&unk_1801EBD48;
          break;
        case 0xFDB9u:
          result = (const wchar_t *)&unk_1801EBD50;
          break;
        case 0xFDBAu:
        case 0xFDBCu:
          result = (const wchar_t *)&unk_1801EBD58;
          break;
        case 0xFDBBu:
        case 0xFDC3u:
          result = (const wchar_t *)&unk_1801EBD60;
          break;
        case 0xFDBEu:
          result = (const wchar_t *)&unk_1801EBD68;
          break;
        case 0xFDBFu:
          result = (const wchar_t *)&unk_1801EBD70;
          break;
        case 0xFDC0u:
          result = (const wchar_t *)&unk_1801EBD78;
          break;
        case 0xFDC1u:
          result = (const wchar_t *)&unk_1801EBD80;
          break;
        case 0xFDC2u:
          result = (const wchar_t *)&unk_1801EBD88;
          break;
        case 0xFDC4u:
          result = (const wchar_t *)&unk_1801EBD90;
          break;
        case 0xFDC5u:
          result = (const wchar_t *)&unk_1801EBD98;
          break;
        case 0xFDC6u:
          result = (const wchar_t *)&unk_1801EBDA0;
          break;
        case 0xFDC7u:
          result = (const wchar_t *)&unk_1801EBDA8;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 > 0xFEF5u )
    {
      if ( a1 != 65270 )
      {
        if ( a1 == 65271 || a1 == 65272 )
          return (const wchar_t *)&unk_1801EBE28;
        if ( a1 == 65273 || a1 == 65274 )
          return (const wchar_t *)&unk_1801EBE30;
        if ( (unsigned int)a1 - 65275 >= 2 )
          return 0LL;
        return (const wchar_t *)&unk_1801EBE38;
      }
    }
    else if ( a1 != 65269 )
    {
      if ( a1 > 0xFE79u )
      {
        switch ( a1 )
        {
          case 0xFE7Au:
            return asc_1801EBDF0;
          case 0xFE7Bu:
            return (const wchar_t *)&unk_1801EBDF8;
          case 0xFE7Cu:
            return asc_1801EBE00;
          case 0xFE7Du:
            return (const wchar_t *)&unk_1801EBE08;
          case 0xFE7Eu:
            return asc_1801EBE10;
          case 0xFE7Fu:
            return (const wchar_t *)&unk_1801EBE18;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFE79u:
            return (const wchar_t *)&unk_1801EBDE8;
          case 0xFE70u:
            return asc_1801EBDB0;
          case 0xFE71u:
            return (const wchar_t *)&unk_1801EBDB8;
          case 0xFE72u:
            return asc_1801EBDC0;
          case 0xFE74u:
            return asc_1801EBDC8;
          case 0xFE76u:
            return asc_1801EBDD0;
          case 0xFE77u:
            return (const wchar_t *)&unk_1801EBDD8;
          case 0xFE78u:
            return asc_1801EBDE0;
        }
      }
      return 0LL;
    }
    return (const wchar_t *)&unk_1801EBE20;
  }
  if ( a1 == 64616 )
    return (const wchar_t *)&unk_1801EB590;
  if ( a1 > 0x33D0u )
  {
    if ( a1 > 0xFC0Fu )
    {
      switch ( a1 )
      {
        case 0xFC10u:
          goto LABEL_497;
        case 0xFC11u:
          result = (const wchar_t *)&unk_1801EB618;
          break;
        case 0xFC12u:
          goto LABEL_499;
        case 0xFC13u:
          goto LABEL_500;
        case 0xFC14u:
          goto LABEL_501;
        case 0xFC15u:
          goto LABEL_502;
        case 0xFC16u:
          goto LABEL_503;
        case 0xFC17u:
          goto LABEL_504;
        case 0xFC18u:
          goto LABEL_505;
        case 0xFC19u:
          goto LABEL_506;
        case 0xFC1Au:
          result = (const wchar_t *)&unk_1801EB660;
          break;
        case 0xFC1Bu:
          goto LABEL_508;
        case 0xFC1Cu:
          goto LABEL_509;
        case 0xFC1Du:
          goto LABEL_510;
        case 0xFC1Eu:
          goto LABEL_511;
        case 0xFC1Fu:
          goto LABEL_512;
        case 0xFC20u:
          goto LABEL_513;
        case 0xFC21u:
          goto LABEL_514;
        case 0xFC22u:
          goto LABEL_515;
        case 0xFC23u:
          goto LABEL_516;
        case 0xFC24u:
          goto LABEL_517;
        case 0xFC25u:
          goto LABEL_518;
        case 0xFC26u:
          goto LABEL_519;
        case 0xFC27u:
          goto LABEL_520;
        case 0xFC28u:
          goto LABEL_521;
        case 0xFC29u:
          goto LABEL_522;
        case 0xFC2Au:
          goto LABEL_523;
        case 0xFC2Bu:
          goto LABEL_524;
        case 0xFC2Cu:
          goto LABEL_525;
        case 0xFC2Du:
          goto LABEL_526;
        case 0xFC2Eu:
          goto LABEL_527;
        case 0xFC2Fu:
          goto LABEL_528;
        case 0xFC30u:
          goto LABEL_529;
        case 0xFC31u:
          goto LABEL_530;
        case 0xFC32u:
          goto LABEL_531;
        case 0xFC33u:
          goto LABEL_532;
        case 0xFC34u:
          goto LABEL_533;
        case 0xFC35u:
          goto LABEL_534;
        case 0xFC36u:
          goto LABEL_535;
        case 0xFC37u:
          goto LABEL_536;
        case 0xFC38u:
          goto LABEL_537;
        case 0xFC39u:
          goto LABEL_538;
        case 0xFC3Au:
          goto LABEL_539;
        case 0xFC3Bu:
          goto LABEL_540;
        case 0xFC3Cu:
          goto LABEL_541;
        case 0xFC3Du:
          goto LABEL_542;
        case 0xFC3Eu:
          goto LABEL_543;
        case 0xFC3Fu:
          goto LABEL_544;
        case 0xFC40u:
          goto LABEL_545;
        case 0xFC41u:
          goto LABEL_546;
        case 0xFC42u:
          goto LABEL_547;
        case 0xFC43u:
          goto LABEL_548;
        case 0xFC44u:
          goto LABEL_549;
        case 0xFC45u:
          goto LABEL_550;
        case 0xFC46u:
          goto LABEL_551;
        case 0xFC47u:
          goto LABEL_552;
        case 0xFC48u:
          goto LABEL_553;
        case 0xFC49u:
          result = (const wchar_t *)&unk_1801EB7D8;
          break;
        case 0xFC4Au:
          result = (const wchar_t *)&unk_1801EB7E0;
          break;
        case 0xFC4Bu:
          goto LABEL_556;
        case 0xFC4Cu:
          goto LABEL_557;
        case 0xFC4Du:
          goto LABEL_558;
        case 0xFC4Eu:
          goto LABEL_559;
        case 0xFC4Fu:
          goto LABEL_560;
        case 0xFC50u:
          goto LABEL_561;
        case 0xFC51u:
          goto LABEL_562;
        case 0xFC52u:
          goto LABEL_563;
        case 0xFC53u:
          result = (const wchar_t *)&unk_1801EB828;
          break;
        case 0xFC54u:
          result = (const wchar_t *)&unk_1801EB830;
          break;
        case 0xFC55u:
          goto LABEL_566;
        case 0xFC56u:
          goto LABEL_567;
        case 0xFC57u:
          goto LABEL_568;
        case 0xFC58u:
          goto LABEL_569;
        case 0xFC59u:
          goto LABEL_570;
        case 0xFC5Au:
          goto LABEL_571;
        case 0xFC5Bu:
          result = (const wchar_t *)&unk_1801EB868;
          break;
        case 0xFC5Cu:
          result = (const wchar_t *)&unk_1801EB870;
          break;
        case 0xFC5Du:
          goto LABEL_574;
        case 0xFC5Eu:
          result = (const wchar_t *)&unk_1801EB880;
          break;
        case 0xFC5Fu:
          result = (const wchar_t *)&unk_1801EB888;
          break;
        case 0xFC60u:
          result = (const wchar_t *)&unk_1801EB890;
          break;
        case 0xFC61u:
          result = (const wchar_t *)&unk_1801EB898;
          break;
        case 0xFC62u:
          result = (const wchar_t *)&unk_1801EB8A0;
          break;
        case 0xFC63u:
          result = (const wchar_t *)&unk_1801EB8A8;
          break;
        case 0xFC64u:
          result = (const wchar_t *)&unk_1801EB8B0;
          break;
        case 0xFC65u:
          result = (const wchar_t *)&unk_1801EB8B8;
          break;
        case 0xFC66u:
          return (const wchar_t *)&unk_1801EB5A8;
        case 0xFC67u:
          result = (const wchar_t *)&unk_1801EB8C0;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 == 64527 )
      return (const wchar_t *)&unk_1801EB608;
    if ( a1 <= 0xFB44u )
    {
      if ( a1 == 64324 )
        return (const wchar_t *)&unk_1801EB500;
      if ( a1 <= 0xFB2Au )
      {
        if ( a1 == 64298 )
          return (const wchar_t *)&unk_1801EB450;
        if ( a1 > 0xFB03u )
        {
          if ( a1 > 0xFB15u )
          {
            switch ( a1 )
            {
              case 0xFB16u:
                return (const wchar_t *)&unk_1801EB430;
              case 0xFB17u:
                return (const wchar_t *)&unk_1801EB438;
              case 0xFB1Du:
                return (const wchar_t *)&unk_1801EB440;
              case 0xFB1Fu:
                return (const wchar_t *)&unk_1801EB448;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xFB15u:
                return (const wchar_t *)&unk_1801EB428;
              case 0xFB04u:
                return L"ffl";
              case 0xFB05u:
                return (const wchar_t *)&unk_1801EB408;
              case 0xFB06u:
                return L"st";
              case 0xFB13u:
                return (const wchar_t *)&unk_1801EB418;
              case 0xFB14u:
                return (const wchar_t *)&unk_1801EB420;
            }
          }
        }
        else
        {
          if ( a1 == 64259 )
            return L"ffi";
          if ( a1 > 0x33DBu )
          {
            switch ( a1 )
            {
              case 0x33DCu:
                return L"Sv";
              case 0x33DDu:
                return L"Wb";
              case 0xFB00u:
                return L"ff";
              case 0xFB01u:
                return L"fi";
              case 0xFB02u:
                return L"fl";
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x33DBu:
                return L"sr";
              case 0x33D1u:
                return L"ln";
              case 0x33D3u:
                return L"lx";
              case 0x33D4u:
                return L"mb";
              case 0x33D7u:
                return L"PH";
              case 0x33DAu:
                return L"PR";
            }
          }
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 0xFB2Bu:
          result = (const wchar_t *)&unk_1801EB458;
          break;
        case 0xFB2Cu:
          result = (const wchar_t *)&unk_1801EB460;
          break;
        case 0xFB2Du:
          result = (const wchar_t *)&unk_1801EB468;
          break;
        case 0xFB2Eu:
          result = (const wchar_t *)&unk_1801EB470;
          break;
        case 0xFB2Fu:
          result = (const wchar_t *)&unk_1801EB478;
          break;
        case 0xFB30u:
          result = (const wchar_t *)&unk_1801EB480;
          break;
        case 0xFB31u:
          result = (const wchar_t *)&unk_1801EB488;
          break;
        case 0xFB32u:
          result = (const wchar_t *)&unk_1801EB490;
          break;
        case 0xFB33u:
          result = (const wchar_t *)&unk_1801EB498;
          break;
        case 0xFB34u:
          result = (const wchar_t *)&unk_1801EB4A0;
          break;
        case 0xFB35u:
          result = (const wchar_t *)&unk_1801EB4A8;
          break;
        case 0xFB36u:
          result = (const wchar_t *)&unk_1801EB4B0;
          break;
        case 0xFB38u:
          result = (const wchar_t *)&unk_1801EB4B8;
          break;
        case 0xFB39u:
          result = (const wchar_t *)&unk_1801EB4C0;
          break;
        case 0xFB3Au:
          result = (const wchar_t *)&unk_1801EB4C8;
          break;
        case 0xFB3Bu:
          result = (const wchar_t *)&unk_1801EB4D0;
          break;
        case 0xFB3Cu:
          result = (const wchar_t *)&unk_1801EB4D8;
          break;
        case 0xFB3Eu:
          result = (const wchar_t *)&unk_1801EB4E0;
          break;
        case 0xFB40u:
          result = (const wchar_t *)&unk_1801EB4E8;
          break;
        case 0xFB41u:
          result = (const wchar_t *)&unk_1801EB4F0;
          break;
        case 0xFB43u:
          result = (const wchar_t *)&unk_1801EB4F8;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 <= 0xFBF5u )
    {
      if ( a1 != 64501 )
      {
        if ( a1 <= 0xFBEAu )
        {
          if ( a1 != 64490 )
          {
            if ( a1 > 0xFB4Bu )
            {
              switch ( a1 )
              {
                case 0xFB4Cu:
                  return (const wchar_t *)&unk_1801EB538;
                case 0xFB4Du:
                  return (const wchar_t *)&unk_1801EB540;
                case 0xFB4Eu:
                  return (const wchar_t *)&unk_1801EB548;
                case 0xFB4Fu:
                  return (const wchar_t *)&unk_1801EB550;
              }
            }
            else
            {
              switch ( a1 )
              {
                case 0xFB4Bu:
                  return (const wchar_t *)&unk_1801EB530;
                case 0xFB46u:
                  return (const wchar_t *)&unk_1801EB508;
                case 0xFB47u:
                  return (const wchar_t *)&unk_1801EB510;
                case 0xFB48u:
                  return (const wchar_t *)&unk_1801EB518;
                case 0xFB49u:
                  return (const wchar_t *)&unk_1801EB520;
                case 0xFB4Au:
                  return (const wchar_t *)&unk_1801EB528;
              }
            }
            return 0LL;
          }
          return (const wchar_t *)&unk_1801EB558;
        }
        if ( a1 <= 0xFBF0u )
        {
          if ( a1 != 64496 )
          {
            if ( a1 != 64491 )
            {
              if ( a1 == 64492 || a1 == 64493 )
                return (const wchar_t *)&unk_1801EB560;
              if ( (unsigned int)a1 - 64494 <= 1 )
                return (const wchar_t *)&unk_1801EB568;
              return 0LL;
            }
            return (const wchar_t *)&unk_1801EB558;
          }
          return (const wchar_t *)&unk_1801EB570;
        }
        if ( a1 == 64497 )
          return (const wchar_t *)&unk_1801EB570;
        if ( a1 == 64498 || a1 == 64499 )
          return (const wchar_t *)&unk_1801EB578;
        if ( a1 != 64500 )
          return 0LL;
      }
      return (const wchar_t *)&unk_1801EB580;
    }
    if ( a1 > 0xFC04u )
    {
      if ( a1 > 0xFC0Au )
      {
        switch ( a1 )
        {
          case 0xFC0Bu:
            return (const wchar_t *)&unk_1801EB5E8;
          case 0xFC0Cu:
            return (const wchar_t *)&unk_1801EB5F0;
          case 0xFC0Du:
            return (const wchar_t *)&unk_1801EB5F8;
          case 0xFC0Eu:
            return (const wchar_t *)&unk_1801EB600;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFC0Au:
            return (const wchar_t *)&unk_1801EB5E0;
          case 0xFC05u:
            return (const wchar_t *)&unk_1801EB5B8;
          case 0xFC06u:
            return (const wchar_t *)&unk_1801EB5C0;
          case 0xFC07u:
            return (const wchar_t *)&unk_1801EB5C8;
          case 0xFC08u:
            return (const wchar_t *)&unk_1801EB5D0;
          case 0xFC09u:
            return (const wchar_t *)&unk_1801EB5D8;
        }
      }
      return 0LL;
    }
    if ( a1 == 64516 )
      return (const wchar_t *)&unk_1801EB5B0;
    if ( a1 > 0xFBFBu )
    {
      if ( a1 == 64512 )
        return (const wchar_t *)&unk_1801EB598;
      if ( a1 == 64513 )
        return (const wchar_t *)&unk_1801EB5A0;
      v2 = a1 - 64514;
      if ( a1 == 64514 )
        return (const wchar_t *)&unk_1801EB5A8;
    }
    else
    {
      if ( a1 == 64507 )
        return (const wchar_t *)&unk_1801EB590;
      if ( a1 == 64502 || a1 == 64503 || a1 == 64504 )
        return (const wchar_t *)&unk_1801EB588;
      v2 = a1 - 64505;
      if ( a1 == 64505 )
        return (const wchar_t *)&unk_1801EB590;
    }
    if ( v2 != 1 )
      return 0LL;
    return (const wchar_t *)&unk_1801EB590;
  }
  if ( a1 == 13264 )
    return L"lm";
  if ( a1 <= 0x1B08u )
  {
    if ( a1 == 6920 )
      return (const wchar_t *)"\a\x1B5\x1B";
    if ( a1 > 0xF5Cu )
    {
      if ( a1 > 0x146Cu )
      {
        if ( a1 > 0x1526u )
        {
          if ( a1 > 0x157Eu )
          {
            switch ( a1 )
            {
              case 0x158Eu:
                return (const wchar_t *)&unk_1801EB0E0;
              case 0x166Fu:
                return (const wchar_t *)&unk_1801EB0E8;
              case 0x1670u:
                return (const wchar_t *)&unk_1801EB0F0;
              case 0x1B06u:
                return (const wchar_t *)&unk_1801EB0F8;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x157Eu:
                return (const wchar_t *)&unk_1801EB0D8;
              case 0x1527u:
                return (const wchar_t *)&unk_1801EB0B0;
              case 0x1542u:
                return (const wchar_t *)&unk_1801EB0B8;
              case 0x1545u:
                return (const wchar_t *)&unk_1801EB0C0;
              case 0x1553u:
                return (const wchar_t *)&unk_1801EB0C8;
              case 0x1554u:
                return (const wchar_t *)&unk_1801EB0D0;
            }
          }
        }
        else
        {
          if ( a1 == 5414 )
            return (const wchar_t *)&unk_1801EB0A8;
          if ( a1 > 0x14C1u )
          {
            switch ( a1 )
            {
              case 0x14D3u:
                return (const wchar_t *)&unk_1801EB088;
              case 0x14D4u:
                return (const wchar_t *)&unk_1801EB090;
              case 0x14EDu:
                return (const wchar_t *)&unk_1801EB098;
              case 0x14EEu:
                return (const wchar_t *)&unk_1801EB0A0;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x14C1u:
                return (const wchar_t *)&unk_1801EB080;
              case 0x1489u:
                return (const wchar_t *)&unk_1801EB058;
              case 0x148Au:
                return (const wchar_t *)&unk_1801EB060;
              case 0x14A3u:
                return (const wchar_t *)&unk_1801EB068;
              case 0x14A4u:
                return (const wchar_t *)&unk_1801EB070;
              case 0x14C0u:
                return (const wchar_t *)&unk_1801EB078;
            }
          }
        }
      }
      else
      {
        if ( a1 == 5228 )
          return (const wchar_t *)&unk_1801EB050;
        if ( a1 > 0xFA2u )
        {
          if ( a1 > 0x142Fu )
          {
            switch ( a1 )
            {
              case 0x1430u:
                return (const wchar_t *)&unk_1801EB030;
              case 0x144Cu:
                return (const wchar_t *)&unk_1801EB038;
              case 0x144Du:
                return (const wchar_t *)&unk_1801EB040;
              case 0x146Bu:
                return (const wchar_t *)&unk_1801EB048;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x142Fu:
                return (const wchar_t *)&unk_1801EB028;
              case 0xFA7u:
                return (const wchar_t *)&unk_1801EB000;
              case 0xFACu:
                return (const wchar_t *)&unk_1801EB008;
              case 0xFB9u:
                return (const wchar_t *)&unk_1801EB010;
              case 0x1401u:
                return (const wchar_t *)&unk_1801EB018;
              case 0x1402u:
                return (const wchar_t *)&unk_1801EB020;
            }
          }
        }
        else
        {
          if ( a1 == 4002 )
            return (const wchar_t *)&unk_1801EAFF8;
          if ( a1 > 0xF78u )
          {
            switch ( a1 )
            {
              case 0xF79u:
                return (const wchar_t *)&unk_1801EAFD8;
              case 0xF81u:
                return (const wchar_t *)&unk_1801EAFE0;
              case 0xF93u:
                return (const wchar_t *)&unk_1801EAFE8;
              case 0xF9Du:
                return (const wchar_t *)&unk_1801EAFF0;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xF78u:
                return (const wchar_t *)&unk_1801EAFD0;
              case 0xF69u:
                return (const wchar_t *)&unk_1801EAFA8;
              case 0xF73u:
                return (const wchar_t *)&unk_1801EAFB0;
              case 0xF75u:
                return (const wchar_t *)&unk_1801EAFB8;
              case 0xF76u:
                return (const wchar_t *)&unk_1801EAFC0;
              case 0xF77u:
                return (const wchar_t *)&unk_1801EAFC8;
            }
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 3932 )
      return (const wchar_t *)&unk_1801EAFA0;
    if ( a1 <= 0x1F3u )
    {
      if ( a1 == 499 )
        return L"dz";
      if ( a1 > 0x1C6u )
      {
        if ( a1 > 0x1CCu )
        {
          switch ( a1 )
          {
            case 0x1E2u:
              return (const wchar_t *)&unk_1801EAECC;
            case 0x1E3u:
              return (const wchar_t *)&unk_1801EAED4;
            case 0x1F1u:
              return L"DZ";
            case 0x1F2u:
              return L"Dz";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x1CCu:
              return L"nj";
            case 0x1C7u:
              return L"LJ";
            case 0x1C8u:
              return L"Lj";
            case 0x1C9u:
              return L"lj";
            case 0x1CAu:
              return L"NJ";
            case 0x1CBu:
              return L"Nj";
          }
        }
        return 0LL;
      }
      if ( a1 == 454 )
        return aD_0;
      if ( a1 > 0x132u )
      {
        switch ( a1 )
        {
          case 0x133u:
            return L"ij";
          case 0x152u:
            return L"OE";
          case 0x153u:
            return L"oe";
          case 0x1C4u:
            return aD_2;
          case 0x1C5u:
            return aD_1;
        }
        return 0LL;
      }
      if ( a1 == 306 )
        return L"IJ";
      if ( a1 != 198 )
      {
        if ( a1 == 222 )
          return L"TH";
        if ( a1 == 223 )
          return L"ss";
        if ( a1 != 230 )
        {
          if ( a1 == 254 )
            return L"th";
          return 0LL;
        }
        return L"ae";
      }
      return L"AE";
    }
    if ( a1 <= 0x5F1u )
    {
      if ( a1 == 1521 )
        return (const wchar_t *)&unk_1801EAF44;
      if ( a1 <= 0x2AAu )
      {
        switch ( a1 )
        {
          case 0x2AAu:
            return L"ls";
          case 0x1FCu:
            return (const wchar_t *)&unk_1801EAEF4;
          case 0x1FDu:
            return (const wchar_t *)&unk_1801EAEFC;
          case 0x238u:
            return L"Db";
          case 0x239u:
            return L"Qp";
          case 0x2A9u:
            return L"fn";
        }
        return 0LL;
      }
      if ( a1 == 683 )
        return L"lz";
      if ( a1 != 901 )
      {
        if ( a1 == 1415 )
          return (const wchar_t *)&unk_1801EAF34;
        if ( a1 == 1520 )
          return (const wchar_t *)&unk_1801EAF3C;
        return 0LL;
      }
      return (const wchar_t *)&unk_1801EAF2C;
    }
    if ( a1 > 0x6D7u )
    {
      switch ( a1 )
      {
        case 0xF43u:
          return (const wchar_t *)&unk_1801EAF80;
        case 0xF4Du:
          return (const wchar_t *)&unk_1801EAF88;
        case 0xF52u:
          return (const wchar_t *)&unk_1801EAF90;
        case 0xF57u:
          return (const wchar_t *)&unk_1801EAF98;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x6D7u:
        return (const wchar_t *)&unk_1801EAF78;
      case 0x5F2u:
        return (const wchar_t *)&unk_1801EAF4C;
      case 0x675u:
        return (const wchar_t *)&unk_1801EAF54;
      case 0x676u:
        return (const wchar_t *)&unk_1801EAF5C;
      case 0x678u:
        return (const wchar_t *)&unk_1801EAF64;
      case 0x6D6u:
        return (const wchar_t *)&unk_1801EAF70;
    }
    return 0LL;
  }
  if ( a1 <= 0x3399u )
  {
    if ( a1 == 13209 )
      return L"fm";
    if ( a1 > 0x3378u )
    {
      if ( a1 > 0x338Au )
      {
        if ( a1 > 0x3390u )
        {
          switch ( a1 )
          {
            case 0x3395u:
              return (const wchar_t *)&unk_1801EB220;
            case 0x3396u:
              return aM;
            case 0x3397u:
              return aD;
            case 0x3398u:
              return aK_1;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3390u:
              return L"Hz";
            case 0x338Bu:
              return L"nF";
            case 0x338Cu:
              return (const wchar_t *)&unk_1801EB1F8;
            case 0x338Du:
              return (const wchar_t *)&unk_1801EB200;
            case 0x338Eu:
              return L"mg";
            case 0x338Fu:
              return L"kg";
          }
        }
      }
      else
      {
        if ( a1 == 13194 )
          return L"pF";
        if ( a1 > 0x3383u )
        {
          switch ( a1 )
          {
            case 0x3384u:
              return L"kA";
            case 0x3385u:
              return L"KB";
            case 0x3386u:
              return L"MB";
            case 0x3387u:
              return L"GB";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3383u:
              return L"mA";
            case 0x3379u:
              return aEm_0;
            case 0x337Au:
              return L"IU";
            case 0x3380u:
              return L"pA";
            case 0x3381u:
              return L"nA";
            case 0x3382u:
              return (const wchar_t *)&unk_1801EB1B8;
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 13176 )
      return aEm;
    if ( a1 > 0x1D46u )
    {
      if ( a1 > 0x3372u )
      {
        switch ( a1 )
        {
          case 0x3373u:
            return L"AU";
          case 0x3375u:
            return L"oV";
          case 0x3376u:
            return L"pc";
          case 0x3377u:
            return L"dm";
        }
        return 0LL;
      }
      if ( a1 == 13170 )
        return L"da";
      if ( a1 != 8174 )
      {
        switch ( a1 )
        {
          case 0x309Fu:
            return (const wchar_t *)&unk_1801EB148;
          case 0x30FFu:
            return (const wchar_t *)&unk_1801EB150;
          case 0x32CCu:
            return L"Hg";
          case 0x32CEu:
            return L"eV";
        }
        return 0LL;
      }
      return (const wchar_t *)&unk_1801EAF2C;
    }
    if ( a1 == 7494 )
      return L"ae";
    if ( a1 <= 0x1B40u )
    {
      switch ( a1 )
      {
        case 0x1B40u:
          return (const wchar_t *)">\x1B5\x1B";
        case 0x1B0Au:
          return (const wchar_t *)"\t\x1B5\x1B";
        case 0x1B0Cu:
          return (const wchar_t *)"\v\x1B5\x1B";
        case 0x1B12u:
          return (const wchar_t *)&unk_1801EB118;
        case 0x1B3Bu:
          return (const wchar_t *)":\x1B5\x1B";
        case 0x1B3Du:
          return (const wchar_t *)"<\x1B5\x1B";
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x1B41u:
        return (const wchar_t *)"?\x1B5\x1B";
      case 0x1B43u:
        return (const wchar_t *)"B\x1B5\x1B";
      case 0x1D01u:
        return L"AE";
      case 0x1D02u:
        return L"ae";
      case 0x1D2Du:
        return L"AE";
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case 0x339Au:
      result = L"nm";
      break;
    case 0x339Bu:
      result = (const wchar_t *)&unk_1801EB250;
      break;
    case 0x339Cu:
      result = L"mm";
      break;
    case 0x339Du:
      result = L"cm";
      break;
    case 0x339Eu:
      result = L"km";
      break;
    case 0x339Fu:
      result = aM_4;
      break;
    case 0x33A0u:
      result = aCm;
      break;
    case 0x33A1u:
      result = aM_3;
      break;
    case 0x33A2u:
      result = aK;
      break;
    case 0x33A3u:
      result = aM_1;
      break;
    case 0x33A4u:
      result = aCm_0;
      break;
    case 0x33A5u:
      result = aM_2;
      break;
    case 0x33A6u:
      result = aK_0;
      break;
    case 0x33A9u:
      result = L"Pa";
      break;
    case 0x33B0u:
      result = L"ps";
      break;
    case 0x33B1u:
      result = L"ns";
      break;
    case 0x33B2u:
      result = (const wchar_t *)&unk_1801EB2C0;
      break;
    case 0x33B3u:
      result = L"ms";
      break;
    case 0x33B4u:
      result = L"pV";
      break;
    case 0x33B5u:
      result = L"nV";
      break;
    case 0x33B6u:
      result = (const wchar_t *)&unk_1801EB2E0;
      break;
    case 0x33B7u:
      result = L"mV";
      break;
    case 0x33B8u:
      result = L"kV";
      break;
    case 0x33B9u:
      result = L"MV";
      break;
    case 0x33BAu:
      result = L"pW";
      break;
    case 0x33BBu:
      result = L"nW";
      break;
    case 0x33BCu:
      result = (const wchar_t *)&unk_1801EB310;
      break;
    case 0x33BDu:
      result = L"mW";
      break;
    case 0x33BEu:
      result = L"kW";
      break;
    case 0x33BFu:
      result = L"MW";
      break;
    case 0x33C0u:
      result = aK_2;
      break;
    case 0x33C1u:
      result = aM_0;
      break;
    case 0x33C3u:
      result = L"Bq";
      break;
    case 0x33C4u:
      result = L"cc";
      break;
    case 0x33C5u:
      result = L"cd";
      break;
    case 0x33C8u:
      result = L"dB";
      break;
    case 0x33C9u:
      result = L"Gy";
      break;
    case 0x33CAu:
      result = L"ha";
      break;
    case 0x33CBu:
      result = L"HP";
      break;
    case 0x33CCu:
      result = L"in";
      break;
    case 0x33CDu:
      result = L"KK";
      break;
    case 0x33CEu:
      result = L"KM";
      break;
    case 0x33CFu:
      result = L"kt";
      break;
    default:
      return 0LL;
  }
  return result;
}
